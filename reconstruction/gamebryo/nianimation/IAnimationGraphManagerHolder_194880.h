// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343 (HasAnimationGraphManager; names only)
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; partial view, the slots after the destructor are left out
// BSAnimationGraphEvent, IAnimationStreamRead: EXE_RTTI
// HasAnimationGraphManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function553160, a_stream: GUESS(low)
#pragma once

class IAnimationStreamRead;
struct BSAnimationGraphEvent;

// Holds the animation graphs of an object.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool HasAnimationGraphManager() const;                // callee at 0x552eb0
    // guess: reads the state of the animation graphs; false when there are none.
    bool Function553160(IAnimationStreamRead& a_stream);  // callee at 0x553160
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");
