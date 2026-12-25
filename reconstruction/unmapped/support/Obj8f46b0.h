// Source exposure: mixed (the image's run-time type information; class layouts and names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESCameraState, PlayerInputHandler, FirstPersonState: EXE_RTTI
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::refCount, TESCamera, NiAVObject, NiNode, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCameraState::camera, TESCameraState::id, PlayerInputHandler::inputEventHandlingEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// lastPosition, lastFrameSpringVelocity, dampeningOffset, firstPersonCameraObj, firstPersonFOVControl: CRASHLOGGER_PDB(59818@2026.10.24)
// sittingRotation, currentPitchOffset, targetPitchOffset, cameraOverride, cameraPitchOverride, unk6C, unk70, unk7C, unk80, unk88: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z: CRASHLOGGER_PDB(59818@2026.10.24)
// The virtual functions other than the destructors are left out.
// Obj8f46b0: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class NiNode;
class TESCamera;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 0
};

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState() {}

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler() {}

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class FirstPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ~FirstPersonState() override;  // compared: 0x8f46b0

    NiPoint3      lastPosition;             // 30
    NiPoint3      lastFrameSpringVelocity;  // 3C
    NiPoint3      dampeningOffset;          // 48
    NiAVObject*   firstPersonCameraObj;     // 58
    NiNode*       firstPersonFOVControl;    // 60
    float         sittingRotation;          // 68
    float         unk6C;                    // 6C
    float         unk70;                    // 70
    float         currentPitchOffset;       // 74
    float         targetPitchOffset;        // 78
    float         unk7C;                    // 7C
    std::uint32_t unk80;                    // 80
    bool          cameraOverride;           // 84
    bool          cameraPitchOverride;      // 85
    std::uint64_t unk88;                    // 88
};
static_assert(sizeof(FirstPersonState) == 0x90, "the size its deleting destructor passes to the delete");

// Names the unit; the function is a member of FirstPersonState above.
struct Obj8f46b0
{
};
