// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:867
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124dd50.cpp:185
// Adapted bodies: PlayerCamera::IsInThirdPerson (f4g_14124dd50.cpp:185)
// PlayerCamera::StartAnimatedMode, arAnimatedBone, abApplyOffsets, ThirdPersonState::SetAnimatedBone, apBone, bUpdateStartState, bUpdateEndState, InterpolationType::kLinear, PlayerCamera::IsInThirdPerson: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCameraTransitionState::SetTargets, InterpolationType: SYMBOLS(tesv-2013-map)
// PlayerCamera, PlayerCamera::cameraStates, PlayerCamera::allowAutoVanityMode, ThirdPersonState, PlayerCameraTransitionState, PlayerCameraTransitionState::transitionFrom, PlayerCameraTransitionState::transitionTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::SetCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// g_animatedTransitionTime20ba4c0, a_from, a_to, a_duration, a_type, a_id, unk*: GUESS(low)
// From the included headers, labelled there: NiRefObject (gamebryo/nimain/NiPointer.h); PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); NiAVObject (gamebryo/nimain/NiAVObject_fd90b0.h); BSTSmartPointer (bscore/BSTSmartPointer_73cb60.h); TESCamera, TESCameraState, CameraState (skyrim/camera/TESCamera_8f9fd0.h); Setting (skyrim_shared/forms/Setting_692eb0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim/camera/TESCamera_8f9fd0.h"
#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The third person view and the animated view share this class. Partial view: its second base, the input handler, and its members are left out.
class ThirdPersonState : public TESCameraState
{
public:
    void SetAnimatedBone(NiAVObject* apBone, bool abApplyOffsets);  // callee at 0x8fdfe0
};

// Partial view: moves the camera from one state to another.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    enum class InterpolationType : std::uint32_t
    {
        kLinear = 0
    };

    void SetTargets(const BSTSmartPointer<TESCameraState>& a_from, const BSTSmartPointer<TESCameraState>& a_to,
        std::uint32_t a_duration, InterpolationType a_type);  // callee at 0x8fcb50

    std::uint32_t                   unk20;              // 20
    std::uint32_t                   unk24;              // 24
    BSTSmartPointer<TESCameraState> transitionFrom;     // 28
    BSTSmartPointer<TESCameraState> transitionTo;       // 30
    InterpolationType               unk38;              // 38
    bool                            bUpdateStartState;  // 3C
    bool                            bUpdateEndState;    // 3D
};
static_assert(offsetof(PlayerCameraTransitionState, bUpdateStartState) == 0x3C, "PlayerCameraTransitionState::bUpdateStartState offset");

extern Setting g_animatedTransitionTime20ba4c0;  // data at 0x20ba4c0

// Partial view: the camera that follows the player.
class PlayerCamera : public TESCamera
{
public:
    void StartAnimatedMode(const BSFixedString& arAnimatedBone, bool abApplyOffsets);  // compared: 0x8f9fd0

    TESCameraState* SetCameraState(CameraState a_id);  // callee at 0x8fc920

    // Whether the current state is the third person view or one that builds on it.
    bool IsInThirdPerson() const { return currentState._ptr ? currentState._ptr->id >= kThirdPerson : false; }

    std::uint64_t                   unk38[16];            // 038
    BSTSmartPointer<TESCameraState> cameraStates[13];     // 0B8
    std::uint64_t                   unk120[8];            // 120
    bool                            allowAutoVanityMode;  // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "PlayerCamera::allowAutoVanityMode offset");
