// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers; the singleton base after the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSingletonSDM::~BSTSingletonSDM, after f4blk_140a90000_d_o2.cpp:823 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:823
// TESCameraState, TESCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESCameraState::Begin, TESCameraState::End, TESCameraState::unk*, TESCameraState::camera, TESCameraState::id, CameraStates, CameraStates::CameraState, CameraState::kTotal, TESCamera::SetCameraRoot, TESCamera::Update, TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled, BSTSingletonSDM, PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, PlayerCamera::rigidBody, PlayerCamera::objectFadeHandle, PlayerCamera::lock, PlayerCamera::worldFOV, PlayerCamera::firstPersonFOV, PlayerCamera::pos, PlayerCamera::idleTimer, PlayerCamera::yaw, PlayerCamera::allowAutoVanityMode, a_root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDMOpStaticBuffer, BSTSingletonSDM::spSingleton, Unk120::unk*, Op: GUESS(low)
// PlayerCamera: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// PlayerCamera::Unk120, PlayerCamera::unk*: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_670c60.h"
#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../bshavok/bhkRigidBody_3f5e10.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"

// One way the camera behaves. Partial view: the slots after 02 are left out.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00
    virtual void Begin();       // 01
    virtual void End();         // 02

    std::uint32_t unk0C;     // 0C
    void*         camera;    // 10
    std::uint32_t id;        // 18
    std::uint32_t unk1C;     // 1C
};

namespace CameraStates
{
    enum CameraState : std::uint32_t
    {
        kTotal = 13
    };
}

class TESCamera
{
public:
    virtual ~TESCamera();                                         // 00, callee at 0x558cf0
    virtual void SetCameraRoot(const NiPointer<NiNode>& a_root);  // 01
    virtual void Update();                                        // 02

    float                           rotationInput[2];     // 08
    float                           translationInput[3];  // 10
    float                           zoomInput;            // 1C
    NiPointer<NiNode>               cameraRoot;           // 20
    BSTSmartPointer<TESCameraState> currentState;         // 28
    bool                            enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

struct BSTSingletonSDMOpStaticBuffer;

// The base of a class with one object; the pointer to it is forgotten when the object ends.
template <class T, class Op>
struct BSTSingletonSDM
{
    ~BSTSingletonSDM() { spSingleton = nullptr; }

    static T* spSingleton;  // rva: 0x31a5478 for the player's camera
};

// The camera that follows the player.
class PlayerCamera : public TESCamera, public BSTSingletonSDM<PlayerCamera, BSTSingletonSDMOpStaticBuffer>
{
public:
    // Two shared objects of the physics.
    struct Unk120
    {
        ~Unk120();  // callee at 0x557400

        void* unk00;  // 00
        void* unk08;  // 08
    };

    ~PlayerCamera() override;  // 00, compared: 0x8f7b20

    std::uint32_t                   cameraTarget;                        // 03C
    BSTSmallArray<BSTSmartPointer<TESCameraState>, CameraStates::kTotal> tempReturnStates;  // 040
    BSTSmartPointer<TESCameraState> cameraStates[CameraStates::kTotal];  // 0B8
    Unk120*                         unk120;                              // 120
    NiPointer<bhkRigidBody>         rigidBody;                           // 128
    std::uint32_t                   objectFadeHandle;                    // 130
    std::uint32_t                   lock[2];                             // 134
    float                           worldFOV;                            // 13C
    float                           firstPersonFOV;                      // 140
    float                           pos[3];                              // 144
    float                           idleTimer;                           // 150
    float                           yaw;                                 // 154
    std::uint32_t                   unk158;                              // 158
    std::uint32_t                   unk15C;                              // 15C
    bool                            allowAutoVanityMode;                 // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "rigidBody offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "allowAutoVanityMode offset");

