// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; community headers through IMenu.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_117f4b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; BSScaleformMovieLoadTask with its recorded base IOTask, which the merged headers of the class leave out
// menu, viewOut, fileName, scaleMode, backGroundAlpha: GUESS(low); as in BSScaleformMovieLoadTask_117f5b0.h, which passes them to LoadMovie
// a_backGroundAlpha, a_fileName, a_menu, a_scaleMode, a_viewOut: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bssystem/QueuedFile_fc7900.h"
#include "../skyrim/interface/IMenu.h"

// Loads the movie of a menu on the thread that reads files.
class BSScaleformMovieLoadTask_117f4b0 : public IOTask
{
public:
    BSScaleformMovieLoadTask_117f4b0(IMenu* a_menu, GFxMovieView** a_viewOut, const char* a_fileName, std::uint32_t a_scaleMode, float a_backGroundAlpha);  // compared: 0x117f4b0
    ~BSScaleformMovieLoadTask_117f4b0() override;

    IMenu* menu;               // 18; counted
    GFxMovieView** viewOut;    // 20
    const char* fileName;      // 28
    std::uint32_t scaleMode;   // 30
    float backGroundAlpha;     // 34
};
static_assert(offsetof(BSScaleformMovieLoadTask_117f4b0, menu) == 0x18, "menu offset");
static_assert(sizeof(BSScaleformMovieLoadTask_117f4b0) == 0x38, "BSScaleformMovieLoadTask size");
