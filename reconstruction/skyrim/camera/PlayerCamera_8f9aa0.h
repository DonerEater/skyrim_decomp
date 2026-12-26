// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleSmartPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, NiPointer, kRefCountMask, get, _handle: declared and labelled in the included skyrim_shared/refs/BSPointerHandleSmartPointer.h
// cameraStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentState, cameraTarget, SetCameraState, Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera_8f9aa0, CameraState_8f9aa0, Form_8f9aa0, Actor_8f9aa0: GUESS(low) STANDIN; partial views, kept local because the shared PlayerCamera.h's base-class stand-ins clash with the included BSPointerHandleSmartPointer.h
// StartMountCamera, SetCameraTarget8fb250, IsOnFlyingMount673b40, SetTarget, Activate, ActorHandleOf, CreateRefHandle17e4b0, PushHUDMode935090, g_invalidHandle219e55c, g_player3230778_8f9aa0, g_dragonCameraTargetsPlayer20b3eb8, g_mountHUDMode196dc30, kMountState, kDragonState, kStateCount, a_actor, a_target, a_handle, a_outHandle, a_ref, a_state, a_mode, actor, state, cameraState, handle, unk08, unk30, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class Form_8f9aa0
{
public:
    virtual ~Form_8f9aa0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form_8f9aa0) == 0x20, "Form_8f9aa0 size");

class Actor_8f9aa0 : public Form_8f9aa0, public BSHandleRefObject
{
public:
    bool IsOnFlyingMount673b40();  // 0x673b40
};
static_assert(offsetof(Actor_8f9aa0, refCount) == 0x28, "Actor_8f9aa0::refCount offset");

extern const std::uint32_t g_invalidHandle219e55c;
void CreateRefHandle17e4b0(BSPointerHandle<Actor_8f9aa0>* a_outHandle, Actor_8f9aa0* a_ref);  // 0x17e4b0

// The handle of an actor; one that nothing holds gets the empty handle.
inline BSPointerHandle<Actor_8f9aa0> ActorHandleOf(Actor_8f9aa0* a_actor)
{
    BSPointerHandle<Actor_8f9aa0> handle;
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle._handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e4b0(&handle, a_actor);
    }
    return handle;
}

class CameraState_8f9aa0
{
public:
    virtual ~CameraState_8f9aa0();  // 00
    virtual void Begin();           // 01
    virtual void End();             // 02
    virtual void Update();          // 03
    virtual void GetRotation();     // 04
    virtual void GetTranslation();  // 05
    virtual void SaveGame();        // 06
    virtual void LoadGame();        // 07
    virtual void Revert();          // 08
    virtual void SetTarget(const BSPointerHandle<Actor_8f9aa0>& a_target);  // 09
    virtual void Activate();        // 0A
};

constexpr std::uint32_t kMountState = 10;
constexpr std::uint32_t kDragonState = 12;
constexpr std::uint32_t kStateCount = 13;

extern Actor_8f9aa0* g_player3230778_8f9aa0;
extern bool          g_dragonCameraTargetsPlayer20b3eb8;
extern const char    g_mountHUDMode196dc30[];

void PushHUDMode935090(const char* a_mode);  // 0x935090

class PlayerCamera_8f9aa0
{
public:
    virtual ~PlayerCamera_8f9aa0();  // 00

    void StartMountCamera(const NiPointer<Actor_8f9aa0>& a_actor);  // compared: 0x8f9aa0
    void SetCameraTarget8fb250(Actor_8f9aa0* a_actor);           // 0x8fb250
    void SetCameraState(std::uint32_t a_state);                    // 0x8fc920

    std::uint8_t                  unk08[0x20];                 // 08
    CameraState_8f9aa0*           currentState;                // 28
    std::uint8_t                  unk30[0xC];                  // 30
    BSPointerHandle<Actor_8f9aa0> cameraTarget;                // 3C
    std::uint8_t                  unk40[0x78];                 // 40
    CameraState_8f9aa0*           cameraStates[kStateCount];   // B8
};
static_assert(offsetof(PlayerCamera_8f9aa0, currentState) == 0x28, "currentState offset");
static_assert(offsetof(PlayerCamera_8f9aa0, cameraTarget) == 0x3C, "cameraTarget offset");
static_assert(offsetof(PlayerCamera_8f9aa0, cameraStates) == 0xB8, "cameraStates offset");
