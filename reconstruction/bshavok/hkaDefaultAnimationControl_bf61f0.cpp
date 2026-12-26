// Source exposure: mixed (sibling decompilation code; community headers through hkaDefaultAnimationControl_bf61f0.h; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xbf61f0 hkaDefaultAnimationControl::getFutureTime
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418d0000_f_f2.cpp:297 hkaDefaultAnimationControl::getFutureTime (CC0-1.0)
// Adapted bodies: hkaDefaultAnimationControl::getFutureTime
// The names come from the included header, labelled there.
#include "hkaDefaultAnimationControl_bf61f0.h"

void hkaDefaultAnimationControl::getFutureTime(float a_stepDelta, float& a_localTime, std::int32_t& a_loops) const
{
    const float duration = binding._ptr->animation._ptr->duration - cropEndAmountLocalTime - cropStartAmountLocalTime;
    if (duration <= 0.0f) {
        a_localTime = localTime;
        a_loops = 0;
        return;
    }

    a_localTime = localTime - cropStartAmountLocalTime + a_stepDelta * playbackSpeed;
    a_loops = 0;
    if (a_localTime > duration) {
        a_loops = static_cast<std::int32_t>(a_localTime / duration);
        if (maxCycles > 0 && overflowCount + a_loops >= static_cast<std::uint32_t>(maxCycles)) {
            a_localTime = duration;
            a_loops = maxCycles - overflowCount - 1;
        } else {
            a_localTime -= a_loops * duration;
        }
    } else if (a_localTime < 0.0f) {
        a_loops = static_cast<std::int32_t>(a_localTime / duration) - 1;
        if (maxCycles > 0 && underflowCount - a_loops >= static_cast<std::uint32_t>(maxCycles + 1)) {
            a_localTime = 0.0f;
            a_loops = maxCycles - underflowCount;
        } else {
            a_localTime -= a_loops * duration;
        }
    }
    a_localTime += cropStartAmountLocalTime;
}
