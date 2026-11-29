//
// Created by olinolívia on 28/11/2026.
//

#ifndef PLAYTEST_MEDIA_PAUSE_MEDIACONTROLS_HPP
#define PLAYTEST_MEDIA_PAUSE_MEDIACONTROLS_HPP

#pragma comment(lib, "windowsapp.lib")
#include <winrt/windows.media.control.h>
#include <winrt/windows.foundation.h>

using namespace winrt::Windows;
using namespace Media::Control;

class MediaPause {

    static MediaPause *current;

    bool was_playing;

    explicit MediaPause(bool was_playing);

    static Foundation::IAsyncOperation<GlobalSystemMediaTransportControlsSession> getSession();

    public:

        static winrt::fire_and_forget pause();
        static winrt::fire_and_forget unpause();

        static void tryPause(bool ingame);
        static void tryUnpause(bool ingame);

};

#endif //PLAYTEST_MEDIA_PAUSE_MEDIACONTROLS_HPP
