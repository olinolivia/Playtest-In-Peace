//
// Created by olinolívia on 28/11/2026.
//

#ifndef PLAYTEST_MEDIA_PAUSE_HOOKEDEDITORUI_HPP
#define PLAYTEST_MEDIA_PAUSE_HOOKEDEDITORUI_HPP

#include <Geode/modify/LevelEditorLayer.hpp>

class $modify(HookedLevelEditorLayer, LevelEditorLayer) {

    void onPlaytest();

    void onStopPlaytest();

};


#endif //PLAYTEST_MEDIA_PAUSE_HOOKEDEDITORUI_HPP
