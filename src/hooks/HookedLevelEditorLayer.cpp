//
// Created by olinolívia on 28/11/2026.
//

#include "HookedLevelEditorLayer.hpp"

#include "../MediaPause.hpp"

using namespace geode;

void HookedLevelEditorLayer::onPlaytest() {
    MediaPause::tryPause(false);
    LevelEditorLayer::onPlaytest();
}

void HookedLevelEditorLayer::onStopPlaytest() {
    MediaPause::tryUnpause(false);
    LevelEditorLayer::onStopPlaytest();
}
