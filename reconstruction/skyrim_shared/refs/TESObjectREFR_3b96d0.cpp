// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources and a sibling symbol map through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; names are labelled in the headers
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// names, clips: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b96d0 TESObjectREFR::Function3b96d0
#include "TESObjectREFR_3b96d0.h"

// Finds where a chain of idles leaves the reference, and how it moves there: lists the events of all idles in the chain and of the last one,
// asks the graph for their clips and works out where those lead.
bool TESObjectREFR::Function3b96d0(const BSScrapArray<const TESIdleForm*>& a_idles, const TESIdleForm& a_lastIdle, NiPoint3& a_endPoint,
    NiPoint3& a_endRotation, float& a_endTime, NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startRotationSpeed,
    NiPoint3& a_endRotationSpeed, std::uint32_t a_mode)
{
    BSScrapArray<BSFixedString> names(a_idles.QSize() + 1);
    Function3bb0e0(a_idles, names);
    names.Add(a_lastIdle.animEventName);

    BSScrapArray<AnimationSystemUtils::UtilsClipData> clips;
    return Function547910(this, names, a_mode, clips) &&
           AnimationSystemUtils::GetAnimationEndpoint(this, clips, a_endPoint, a_endRotation, a_endTime, a_startVelocity, a_endVelocity,
                                                      a_startRotationSpeed, a_endRotationSpeed);
}
