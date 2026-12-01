//
// Created by olinolívia on 28/11/2026.
//

#include "MediaPause.hpp"

#include "Geode/Geode.hpp"

using namespace geode::prelude;

MediaPause *MediaPause::current = nullptr;

MediaPause::MediaPause(bool was_playing) {
    this->was_playing = was_playing;
}

Foundation::IAsyncOperation<GlobalSystemMediaTransportControlsSession> MediaPause::getSession() {
    const auto session_manager = co_await GlobalSystemMediaTransportControlsSessionManager::RequestAsync();
    co_return session_manager.GetCurrentSession();
}

winrt::fire_and_forget MediaPause::pause() {
    const auto session = co_await getSession();
    if (!session) co_return;
    const auto playbackInfo = session.GetPlaybackInfo();
    if (!playbackInfo) co_return;
    const auto playbackStatus = playbackInfo.PlaybackStatus();
    current = new MediaPause(playbackStatus == GlobalSystemMediaTransportControlsSessionPlaybackStatus::Playing);
    // ReSharper disable once CppExpressionWithoutSideEffects
    session.TryPauseAsync();
}

winrt::fire_and_forget MediaPause::unpause() {
    if (current == nullptr || !current->was_playing) co_return;
    const auto session = co_await getSession();
    current = nullptr;
    // ReSharper disable once CppExpressionWithoutSideEffects
    session.TryPlayAsync();
}

void MediaPause::tryPause(bool ingame) {
    const auto mod_enabled = Mod::get()->getSettingValue<bool>("enable-mod");
    const auto pause_ingame = Mod::get()->getSettingValue<bool>("pause-during-gameplay");
    if (mod_enabled && (!ingame || pause_ingame)) pause();
}

void MediaPause::tryUnpause(bool ingame) {
    const auto mod_enabled = Mod::get()->getSettingValue<bool>("enable-mod");
    const auto pause_ingame = Mod::get()->getSettingValue<bool>("pause-during-gameplay");
    if (mod_enabled && (!ingame || pause_ingame)) unpause();
}
