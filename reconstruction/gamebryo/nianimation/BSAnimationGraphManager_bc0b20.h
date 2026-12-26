// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; ResetChannelArray was then named and split off after them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_f4.cpp:163
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:52
// Adapted bodies: ResetChannelArray, from f4g_14160b530.cpp:52.
// BSSpinLock, BSSpinLockGuard: declared in bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.h, labelled there
// a_channels, a_input: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "BSAnimationGraphManager_7f9e80.h"

// Resets every channel of the array.
inline void BSAnimationGraphManager::ResetChannelArray(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels)
{
    for (const BSTSmartPointer<BSAnimationGraphChannel>& channel : a_channels) {
        channel->ResetImpl();
    }
}
