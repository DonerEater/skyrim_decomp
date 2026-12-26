// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; the executable's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_4_f2.cpp:119
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_3_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:327
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:697
// FirstPersonState::UpdateSittingRotation, BSClamp, arValue, aMin, aMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FirstPersonState, sittingRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap, ControlMap::enabledControls, ControlMap::IsLookingControlsEnabled, UserEvents, UserEvents::USER_EVENT_FLAG, UserEvents::kLooking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGlobal, TESGlobal::value, kSittingAngleLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_controlMap31a5690, g_secondsSinceLastFrame3275608: GUESS(low)
// Adapted bodies: BSClamp, after the cited sibling body; BGSDefaultObjectManager::GetSingleton, after the merged skyrim_shared/forms/BGSApparatus_286e20.h
// g_sittingReturnSpeed20ba048, g_sittingTurnSpeed20ba060, g_sittingMaxRotation20ba078, unk00, unk20, unk28, unk30: GUESS(low)
// singleton: GUESS(low)
// From the included headers, labelled there: TESCameraState (skyrim/camera/TESCamera_8f9fd0.h); TESForm, SIT_SLEEP_STATE, ActorState, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); Setting (skyrim_shared/forms/Setting_692eb0.h); PlayerControls, PlayerControlsData (skyrim/controls/PlayerControls_8f57c0.h); BGSDefaultObjectManager (skyrim_shared/forms/BGSDefaultObjectManager_8f57c0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/camera/TESCamera_8f9fd0.h"
#include "skyrim/controls/PlayerControls_8f57c0.h"
#include "skyrim_shared/forms/BGSDefaultObjectManager_8f57c0.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

// The manager is built the first time any thread asks for it.
inline BGSDefaultObjectManager* BGSDefaultObjectManager::GetSingleton()
{
    static BGSDefaultObjectManager singleton;
    return &singleton;
}

// Keeps a value between two bounds.
template <class T>
inline void BSClamp(T& arValue, T aMin, T aMax)
{
    if (arValue > aMax) {
        arValue = aMax;
    } else if (arValue < aMin) {
        arValue = aMin;
    }
}

extern Setting g_sittingReturnSpeed20ba048;  // data at 0x20ba048
extern Setting g_sittingTurnSpeed20ba060;    // data at 0x20ba060
extern Setting g_sittingMaxRotation20ba078;  // data at 0x20ba078

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608

// Partial view: a global variable of the data files.
class TESGlobal : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    float         value;  // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

// The default object that holds the largest look angle while sitting.
constexpr std::uint32_t kSittingAngleLimit = 1;

// Partial view: the groups of controls that can be switched off.
struct UserEvents
{
    enum USER_EVENT_FLAG : std::uint32_t
    {
        kLooking = 1 << 1
    };
};

// Partial view: which groups of controls the player may use.
class ControlMap
{
public:
    // Whether the player may look around.
    bool IsLookingControlsEnabled() const { return (enabledControls & UserEvents::kLooking) != 0; }

    std::uint8_t  unk00[0x120];     // 000
    std::uint32_t enabledControls;  // 120
};
static_assert(offsetof(ControlMap, enabledControls) == 0x120, "ControlMap::enabledControls offset");

extern ControlMap* g_controlMap31a5690;  // data at 0x31a5690

// Partial view: the camera state of the first person view. Its second base, the input handler, stands in the unnamed bytes.
class FirstPersonState : public TESCameraState
{
public:
    void UpdateSittingRotation();  // compared: 0x8f57c0

    std::uint8_t unk20[0x48];      // 20
    float        sittingRotation;  // 68
};
static_assert(offsetof(FirstPersonState, sittingRotation) == 0x68, "FirstPersonState::sittingRotation offset");
