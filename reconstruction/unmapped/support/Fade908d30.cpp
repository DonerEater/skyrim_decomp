// Source exposure: mixed (the pinned image listing; through skyrim_shared/actors/ActorValueOwner_447180.h, community headers and sibling game code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x908d30 Fade908d30::GetLevel
// CI hash: 0x908d30 ?GetLevel@Fade908d30@@QEAAMXZ
// Adapted bodies: none.
#include "Fade908d30.h"

#include <cmath>

// Gives how far the fade has come, from 0 to 1 along a cosine or sine curve, and notes whether its time is over.
float Fade908d30::GetLevel()
{
    float endTime = startTime + duration;
    finished = g_counterValue3275610 > endTime;
    if (!finished) {
        float angle = (g_counterValue3275610 - startTime) / (endTime - startTime) * kPi908d30;
        float level;
        if (curve == FadeCurve908d30::kCosine) {
            level = std::cos((kPi908d30 - angle) * 0.5f);
        } else {
            level = (1.0f - std::sin(angle + kHalfPi908d30)) * 0.5f;
        }
        return Min(Max(level, 0.0f), 1.0f);
    }
    return 1.0f;
}
