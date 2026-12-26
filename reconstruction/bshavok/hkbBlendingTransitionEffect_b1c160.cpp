// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1c160 hkbBlendingTransitionEffect_b1c160::UpdateTimeRemaining
// CI hash: 0xb1c160 ?UpdateTimeRemaining@hkbBlendingTransitionEffect_b1c160@@QEAAXMAEBUSyncInfob1c160@@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_d_f2.cpp:129 resembles UpdateTimeRemaining (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "hkbBlendingTransitionEffect_b1c160.h"

// Works out how long the transition still runs: its own duration, the rest of the first generator's cycle, or the shorter of both.
// In the two modes that use the cycle the result is 0 when the generator has none.
void hkbBlendingTransitionEffect_b1c160::UpdateTimeRemaining(float a_duration, const SyncInfob1c160& a_syncInfo)
{
    switch (endMode) {
    case kFullDuration:
        timeRemaining = a_duration - timeInTransition;
        break;

    case kEndOfFromGenerator:
        if (a_syncInfo.frequency != 0.0f) {
            timeRemaining = 1.0f / a_syncInfo.frequency - a_syncInfo.localTime;
        } else {
            timeRemaining = 0.0f;
        }
        break;

    case kCappedAtEndOfFromGenerator:
        if (a_syncInfo.frequency != 0.0f) {
            timeRemaining = a_duration - timeInTransition;
            const float restOfCycle = 1.0f / a_syncInfo.frequency - a_syncInfo.localTime;
            timeRemaining = restOfCycle < timeRemaining ? restOfCycle : timeRemaining;
        } else {
            timeRemaining = 0.0f;
        }
        break;
    }
}
