// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger names; through bscore/BSTArray_8fc200.h, sibling game code).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera_8f9190, TESCamera_8f9190, CameraStateId8f9190: GUESS(low) STANDIN; views of PlayerCamera, TESCamera and CameraState with an address added
// CameraStates::CameraState::kVATS, CameraStates::CameraState::kTween, CameraStates::CameraState::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::SetState, TESCamera::currentState, PlayerCamera::cameraTarget, PlayerCamera::cameraStates, PlayerCamera::tempReturnStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATSCameraState::SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTSmallArrayHeapAllocator, BSTSmartPointer, TESCameraState, Add, ptr: from bscore/BSTArray_8fc200.h and the header it includes, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
// BSPointerHandle, handle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// CameraState8f9190, VATSCameraState8f9190, ReturnStates8f9190, PushState, Function8f9190, Function8fc810: GUESS(low) STANDIN
// g_playerHandle3230774: GUESS(low); name from skyrim_shared/saveload/BGSSaveLoadManager_6231f0.h
// a_state, a_nextState, a_rotation, a_translation, a_position, unk08, unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_8fc200.h"
#include "../../gamebryo/nimain/NiPoint3_edbd10.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class NiQuaternion;

// The virtual functions of a camera state, which the included TESCameraState leaves out. The community header has three
// more after these.
class CameraState8f9190 : public TESCameraState
{
public:
    virtual void Begin();                                             // 01
    virtual void End();                                               // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);               // 04
    virtual void GetTranslation(NiPoint3& a_translation);             // 05
};

// The camera state of the targeting mode.
class VATSCameraState8f9190 : public CameraState8f9190
{
public:
    void SetPosition(const NiPoint3& a_position);  // callee at 0x9002a0
};

// The states to go back to, kept in a small array.
using ReturnStates8f9190 = BSTArray<BSTSmartPointer<TESCameraState>, BSTSmallArrayHeapAllocator<13 * sizeof(void*)>>;
static_assert(sizeof(ReturnStates8f9190) == 0x78, "ReturnStates8f9190 size");

// noinline: the target calls the append of a plain pointer at 0x8fc200 out of line; it is compared in bscore/BSTArray_8fc200.cpp.
extern template std::uint32_t ReturnStates8f9190::Add<TESCameraState*>(TESCameraState*);

// noinline: the target calls the append of a counted pointer at 0x8fc730 out of line; it is compared in unmapped/support/ReturnStateArray_8fc730.cpp.
extern template std::uint32_t ReturnStates8f9190::Add<const BSTSmartPointer<TESCameraState>&>(const BSTSmartPointer<TESCameraState>&);

enum CameraStateId8f9190
{
    kVATS = 2,
    kTween = 7,
    kTotal = 13
};

class TESCamera_8f9190
{
public:
    virtual ~TESCamera_8f9190();

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint64_t                   unk08[4];      // 08
    BSTSmartPointer<TESCameraState> currentState;  // 28
    std::uint64_t                   unk30;         // 30
};
static_assert(sizeof(TESCamera_8f9190) == 0x38, "TESCamera_8f9190 size");

class PlayerCamera_8f9190 : public TESCamera_8f9190
{
public:
    bool Function8fc810() const;  // callee at 0x8fc810

    // Switches to a state and remembers the current one; while the tween state is active the
    // new state is only remembered.
    void PushState(CameraState8f9190* a_state)
    {
        if (currentState.ptr == cameraStates[kTween]) {
            tempReturnStates.Add<TESCameraState*>(a_state);
        } else {
            tempReturnStates.Add<const BSTSmartPointer<TESCameraState>&>(currentState);
            SetState(a_state);
        }
    }

    void Function8f9190();  // compared: 0x8f9190

    std::uint32_t          unk38;                 // 38
    BSPointerHandle<Actor> cameraTarget;          // 3C
    ReturnStates8f9190     tempReturnStates;      // 40
    // Plain pointers here; the community header has counted ones.
    CameraState8f9190*     cameraStates[kTotal];  // B8
};
static_assert(offsetof(PlayerCamera_8f9190, cameraTarget) == 0x3C, "cameraTarget offset");
static_assert(offsetof(PlayerCamera_8f9190, tempReturnStates) == 0x40, "tempReturnStates offset");
static_assert(offsetof(PlayerCamera_8f9190, cameraStates) == 0xB8, "cameraStates offset");

// The handle of the player.
extern BSPointerHandle<Actor> g_playerHandle3230774;  // data at 0x3230774
