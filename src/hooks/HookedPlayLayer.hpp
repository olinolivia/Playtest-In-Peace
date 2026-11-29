//
// Created by olinolívia on 28/11/2026.
//

#ifndef PLAYTEST_IN_SILENCE_HOOKEDPLAYLAYER_HPP
#define PLAYTEST_IN_SILENCE_HOOKEDPLAYLAYER_HPP

#include <Geode/modify/PlayLayer.hpp>

class $modify(HookedPlayLayer, PlayLayer) {

    void startGame();

    void onExit() override;

    void pauseGame(bool unfocused);

    void resume();

    void resumeAndRestart(bool fromStart);

    void fullReset();

};


#endif //PLAYTEST_IN_SILENCE_HOOKEDPLAYLAYER_HPP
