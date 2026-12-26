// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; the helpers in the header are adapted, see there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names those of its helpers
// 0x721a90 ActorProcess::Function721a90
#include "ActorProcess_721a90.h"

// Forgets both sets of animation data and lets go of the files they hold.
void ActorProcess::Function721a90()
{
    if (middleHigh) {
        BSSpinLockGuard guard(&middleHigh->unk1E8);
        for (std::uint32_t i = 0; i < MiddleHighProcessData::kHandleSets; ++i) {
            middleHigh->unk1B8[i].unk00 = nullptr;
            middleHigh->unk1B8[i].handles.Clear();
        }
    }
}
