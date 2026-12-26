// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::MoveCenterTo, unk00, unk08, left, top, right, bottom, centerX, centerY: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Text
{
public:
    void MoveCenterTo(float centerX, float centerY);

    std::uint64_t unk00;
    std::uint32_t unk08;
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(offsetof(UI_Text, bottom) == 0x18, "UI_Text::bottom offset");
