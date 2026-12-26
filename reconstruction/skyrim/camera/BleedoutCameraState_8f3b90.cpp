// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f3b90 BleedoutCameraState::Begin
// Adapted bodies: none
#include "BleedoutCameraState_8f3b90.h"

void BleedoutCameraState::Begin()
{
    rotationMtx = g_identityMatrix;
    reinterpret_cast<std::uint8_t&>(unknownDE) = 1;
    static BleedoutRandom rng;
    randHeading = static_cast<float>(GetRandomNumber(&rng, 0xFFFFFFFFu)) * 2.39691817e-05f;
    Call935090(g_global935090);
    g_vats31a5720->SetMagicTimeSlowdown(0.8f, 0.8f);
    const char* soundName = g_magicShoutSlowTimeSound20ba038;
    BSAudioManager::GetSingleton()->GetSoundHandleByName(&activeSound, soundName, 0x802);
    PlaySoundHandle(&activeSound);
}
