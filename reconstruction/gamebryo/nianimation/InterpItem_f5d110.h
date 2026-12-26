// Source exposure: mixed (the pinned image listing; community declarations, names from sibling sources and PDB facts through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the fields follow the matched save counterpart 0xf5d220 (reconstruction/gamebryo/nianimation/NiBlendInterpolator_f5d220.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterpItem: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the name the unit for 0xf5d220 uses
// LoadBinary, blendSource, blendWeight, normalizedWeight, rank, easeTimer, a_stream: GUESS(low)
// ReadInterpolatorLink: GUESS(low); the stream member at 0xee5310
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiPointer_f15600.h"
#include "gamebryo/nimain/NiStreamValue.h"

// The object behind the next stored link, or null; the function at 0xee5310. It is a member of NiStream; it is a free
// function here because the shared NiStream declaration does not have it yet.
NiInterpolator* ReadInterpolatorLink(NiStream& a_stream);

// One source of a blend interpolator with its weights, rank and ease timer.
struct InterpItem
{
    void LoadBinary(NiStream& a_stream);  // compared: 0xf5d110

    NiPointer<NiInterpolator> blendSource;       // 00
    float                     blendWeight;       // 08
    float                     normalizedWeight;  // 0C
    std::uint8_t              rank;              // 10
    float                     easeTimer;         // 14
};
static_assert(offsetof(InterpItem, rank) == 0x10, "InterpItem rank offset");
static_assert(offsetof(InterpItem, easeTimer) == 0x14, "InterpItem easeTimer offset");
static_assert(sizeof(InterpItem) == 0x18, "InterpItem size");
