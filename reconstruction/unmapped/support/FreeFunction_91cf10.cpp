// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x91cf10 Function91cf10
// CI hash: 0x91cf10 ?Function91cf10@@YAIPEAXPEAUEffect_91cf10@@@Z
// Adapted bodies: none
#include "FreeFunction_91cf10.h"

// Applies perk entry-point and skill scaling to an effect's magnitude and duration, then writes both back.
std::uint32_t Function91cf10(void*, Effect_91cf10* a_effect)
{
    float        magnitude = a_effect->GetMagnitude_1488a0();
    std::int32_t duration = a_effect->GetDuration_148960();

    g_player_91cf10->activeEffectBA0 = a_effect->baseEffect10;

    if (TestBit_91cf10(a_effect->baseEffect10->flags68, 21u)) {
        HandleEntryPoint_38cff0(0x42u, g_player_91cf10, &magnitude);
        const float skill = g_player_91cf10->actorValueOwnerB8.GetActorValue(0x10u);
        magnitude = RoundFloat_91cf10(CalcScale_421920(skill) * magnitude);
    }

    if (TestBit_91cf10(a_effect->baseEffect10->flags68, 22u)) {
        float durFloat = static_cast<float>(duration);
        HandleEntryPoint_38cff0(0x42u, g_player_91cf10, &durFloat);
        const float skill = g_player_91cf10->actorValueOwnerB8.GetActorValue(0x10u);
        duration = static_cast<std::int32_t>(RoundFloat_91cf10(CalcScale_421920(skill) * durFloat));
    }

    g_player_91cf10->activeEffectBA0 = nullptr;
    a_effect->SetMagnitude_1488c0(magnitude);
    a_effect->SetDuration_148980(duration);
    return 1u;
}
