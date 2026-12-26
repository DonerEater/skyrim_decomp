// Source exposure: mixed (CommonLibSSE-NG declarations; the merged GFxSpriteDef_d5a700.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoaderTaskd4b590, LoaderTaskd4b5b0: STANDIN GUESS(low); two classes that differ in the offset of the number
// LoaderTaskd4b590::Functiond4b590, LoaderTaskd4b5b0::Functiond4b5b0, unk00, finished: GUESS(low)
// GAtomicInt, value: from thirdparty/scaleform/GFxSpriteDef_d5a700.h, labelled there
#pragma once

#include "GFxSpriteDef_d5a700.h"

// Presumably one of the two loading tasks whose work functions at 0xd46e70 and 0xd470a0 write 1 at this offset near their
// end. The number presumably tells the movie that the task has finished, like the state of LoadVarsTask in
// thirdparty/scaleform/LoadVarsTask_d482e0.h.
class LoaderTaskd4b590
{
public:
    // Tells whether the number is 1.
    bool Functiond4b590() const;  // compared: 0xd4b590

    std::uint8_t unk00[0x38];           // 00
    GAtomicInt<std::int32_t> finished;  // 38
};
static_assert(offsetof(LoaderTaskd4b590, finished) == 0x38, "finished offset");

// Presumably the loading task whose work function at 0xd471c0 writes 1 at this offset as its last step.
class LoaderTaskd4b5b0
{
public:
    // Tells whether the number is 1.
    bool Functiond4b5b0() const;  // compared: 0xd4b5b0

    std::uint8_t unk00[0x48];           // 00
    GAtomicInt<std::int32_t> finished;  // 48
};
static_assert(offsetof(LoaderTaskd4b5b0, finished) == 0x48, "finished offset");
