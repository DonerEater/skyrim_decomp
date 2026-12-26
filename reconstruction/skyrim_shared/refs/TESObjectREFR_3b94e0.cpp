// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; sibling symbol map; community headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019cf10.cpp:518
// 0x3b94e0 TESObjectREFR::Function3b94e0
// Adapted bodies: none in this file
#include "TESObjectREFR_3b94e0.h"

// Asks the graph for the clips behind the idle's event and works out where they lead.
bool TESObjectREFR::Function3b94e0(const TESIdleForm& a_idle, NiPoint3& a_endPoint, NiPoint3& a_endRotation, float& a_endTime,
                                   NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startRotationSpeed,
                                   NiPoint3& a_endRotationSpeed, std::uint32_t a_mode)
{
    BSScrapArray<AnimationSystemUtils::UtilsClipData> clipData;
    BSScrapArray<BSFixedString>                       events(1);
    events.Add(a_idle.animEventName);
    return Function547910(this, events, a_mode, clipData) &&
           AnimationSystemUtils::GetAnimationEndpoint(this, clipData, a_endPoint, a_endRotation, a_endTime, a_startVelocity,
                                                      a_endVelocity, a_startRotationSpeed, a_endRotationSpeed);
}
