// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; ResetChannelArray was then named and split off after them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0b20 BSAnimationGraphManager::Functionbc0b20
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_f4.cpp:163
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:52
// Adapted bodies: ResetChannelArray in the header, from f4g_14160b530.cpp:52. Names are labelled in the header.
#include "BSAnimationGraphManager_bc0b20.h"

// Hands the input to the inner function under the update lock, then resets every bound channel.
bool BSAnimationGraphManager::Functionbc0b20(void* a_input)
{
    BSSpinLockGuard guard(updateLock);

    const bool result = Functionbc22d0(a_input, false);
    ResetChannelArray(boundChannels);
    return result;
}
