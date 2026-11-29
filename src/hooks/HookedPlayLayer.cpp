//
// Created by olinolívia on 28/11/2026.
//

#include "HookedPlayLayer.hpp"

#include "../MediaPause.hpp"

void HookedPlayLayer::startGame() {
    MediaPause::tryPause(true);
    PlayLayer::startGame();
}

void HookedPlayLayer::onExit() {
    MediaPause::tryUnpause(true);
    PlayLayer::onExit();
}

void HookedPlayLayer::pauseGame(bool unfocused) {
    MediaPause::tryUnpause(true);
    PlayLayer::pauseGame(unfocused);
}

void HookedPlayLayer::resume() {
    MediaPause::tryPause(true);
    PlayLayer::resume();
}

void HookedPlayLayer::resumeAndRestart(bool fromStart) {
    MediaPause::tryPause(true);
    PlayLayer::resumeAndRestart(fromStart);
}

void HookedPlayLayer::fullReset() {
    MediaPause::tryPause(true);
    PlayLayer::fullReset();
}
