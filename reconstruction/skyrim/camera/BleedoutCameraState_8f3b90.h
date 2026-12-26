// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Base form: shared headers skyrim/camera/BleedoutCameraState.h and unmapped/support/VATS_808210.h.
// BleedoutCameraState, ThirdPersonState, NiMatrix3, BSSoundHandle: from skyrim/camera/BleedoutCameraState.h, labelled there
// VATS, VATS::SetMagicTimeSlowdown, g_vats31a5720: from unmapped/support/VATS_808210.h, labelled there
// BleedoutRandom, BleedoutRandom::BleedoutRandom, BleedoutRandom::~BleedoutRandom, GetRandomNumber, g_identityMatrix, g_global935090, Call935090, g_magicShoutSlowTimeSound20ba038, BSAudioManager, PlaySoundHandle, g_vats31a5720: GUESS(low)
// BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::GetSoundHandleByName: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstdint>
#include "skyrim/camera/BleedoutCameraState.h"
#include "unmapped/support/VATS_808210.h"

class BleedoutRandom
{
public:
    BleedoutRandom();
    ~BleedoutRandom();
};

extern const NiMatrix3 g_identityMatrix;
extern char g_global935090[];
extern const char* g_magicShoutSlowTimeSound20ba038;
extern VATS* g_vats31a5720;

std::uint32_t GetRandomNumber(void* a_rng, std::uint32_t a_max);
void Call935090(char* a_object);
bool PlaySoundHandle(BSSoundHandle* a_handle);

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();
    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);
};
