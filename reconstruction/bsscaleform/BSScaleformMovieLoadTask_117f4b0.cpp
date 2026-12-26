// Source exposure: mixed (community headers through IMenu.h; CrashLogger PDB names and layouts through BSScaleformMovieLoadTask_117f4b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x117f4b0 BSScaleformMovieLoadTask_117f4b0::BSScaleformMovieLoadTask_117f4b0
#include "BSScaleformMovieLoadTask_117f4b0.h"

// Keeps the menu alive until the movie is loaded.
BSScaleformMovieLoadTask_117f4b0::BSScaleformMovieLoadTask_117f4b0(IMenu* a_menu, GFxMovieView** a_viewOut, const char* a_fileName, std::uint32_t a_scaleMode, float a_backGroundAlpha) :
    IOTask(1)
{
    if (a_menu) {
        a_menu->AddRef();
    }
    menu = a_menu;
    viewOut = a_viewOut;
    fileName = a_fileName;
    scaleMode = a_scaleMode;
    backGroundAlpha = a_backGroundAlpha;
}
