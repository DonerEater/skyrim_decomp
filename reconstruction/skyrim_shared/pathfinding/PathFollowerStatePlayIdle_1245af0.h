// Source exposure: mixed (the pinned image listing; the image's run-time type information; through PathFollowerStatePlayIdle_1245730.h: CrashLogger PDB names, sibling symbol-file names, CommonLibSSE-NG declarations, sibling decompilation code; community headers, Fallout 4 PDB names through the included header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathFollowerStatePlayIdle (in the suffixed name): EXE_RTTI
// GetResult1245af0, kState0, kState1, kState2: GUESS(low) STANDIN; the slot's name and the meaning of its result are not known
#pragma once

#include "PathFollowerStatePlayIdle_1245730.h"

#include <cstdint>

// The accepted class declares the members but not the second slot of its table, which holds this function.
class PathFollowerStatePlayIdle_1245af0 : public PathFollowerStatePlayIdle
{
public:
    // The values of eState that the function tells apart; the constructor sets 0.
    enum
    {
        kState0 = 0,
        kState1 = 1,
        kState2 = 2
    };

    virtual std::uint32_t GetResult1245af0();  // 01, compared: 0x1245af0
};
