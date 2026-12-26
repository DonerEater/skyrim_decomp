// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; a Fallout 3 sibling source is named only for a resemblance the origin check found, and was not opened; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, TESCameraState, PlayerInputHandler, BSIntrusiveRefCounted: EXE_RTTI
// NiPoint2, NiPoint3, NiQuaternion, BSIntrusiveRefCounted::refCount, TESCameraState::camera, TESCameraState::id, PlayerInputHandler::inputEventHandlingEnabled, thirdPersonCameraObj, thirdPersonFOVControl, translation, rotation, posOffsetExpected, posOffsetActual, targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, savedZoomOffset, pitchZoomOffset, unk8C, collisionPos, collisionPosValid, animatedBoneName, animationRotation, freeRotation, freeRotationEnabled, toggleAnimCam, applyOffsets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::ThirdPersonState, animatedBone, unkC0, unkCC, unkD0, unkE2, BonePointer8fd210, BonePointer8fd210::ptr, BoneName8fd210, BoneName8fd210::text, g_zeroPoint331c458, g_zeroPoint331c658, g_identity20cf010, g_overShoulderPosX20ba600, g_overShoulderPosZ20ba618, a_camera, a_id, the numbered slots: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    NiPoint2(const NiPoint2& a_rhs) : x(a_rhs.x), y(a_rhs.y) {}

    float x;  // 00
    float y;  // 04
};

struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

extern const NiPoint3     g_zeroPoint331c458;          // rva: 0x331c458
extern const NiPoint2     g_zeroPoint331c658;          // rva: 0x331c658
extern const NiQuaternion g_identity20cf010;           // rva: 0x20cf010
extern float              g_overShoulderPosX20ba600;  // rva: 0x20ba600
extern float              g_overShoulderPosZ20ba618;  // rva: 0x20ba618

class TESCamera;

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

class TESCameraStateTable
{
public:
    virtual ~TESCameraStateTable();  // 00
};

class TESCameraState : public TESCameraStateTable, public BSIntrusiveRefCounted
{
public:
    TESCameraState(TESCamera* a_camera, std::uint32_t a_id) : camera(a_camera), id(a_id) {}

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
};

class PlayerInputHandler
{
public:
    PlayerInputHandler() : inputEventHandlingEnabled(true) {}
    virtual ~PlayerInputHandler();  // 00

    bool inputEventHandlingEnabled;  // 08
};

struct BonePointer8fd210
{
    BonePointer8fd210() : ptr(nullptr) {}
    ~BonePointer8fd210();

    void* ptr;  // 00
};

struct BoneName8fd210
{
    BoneName8fd210() : text(nullptr) {}
    ~BoneName8fd210();

    const char* text;  // 00
};

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ThirdPersonState(TESCamera* a_camera, std::uint32_t a_id);  // compared: 0x8fd210

    void*              thirdPersonCameraObj;   // 30
    void*              thirdPersonFOVControl;  // 38
    NiPoint3           translation;            // 40
    NiQuaternion       rotation;               // 4C
    NiPoint3           posOffsetExpected;      // 5C
    NiPoint3           posOffsetActual;        // 68
    float              targetZoomOffset;       // 74
    float              currentZoomOffset;      // 78
    float              targetYaw;              // 7C
    float              currentYaw;             // 80
    float              savedZoomOffset;        // 84
    float              pitchZoomOffset;        // 88
    float              unk8C;                  // 8C
    NiPoint3           collisionPos;           // 90
    float              collisionPosValid;      // 9C
    BonePointer8fd210  animatedBone;           // A0
    BoneName8fd210     animatedBoneName;       // A8
    NiQuaternion       animationRotation;      // B0
    NiPoint3           unkC0;                  // C0
    float              unkCC;                  // CC
    float              unkD0;                  // D0
    NiPoint2           freeRotation;           // D4
    std::uint32_t      freeRotationEnabled;    // DC
    bool               toggleAnimCam;          // E0
    bool               applyOffsets;           // E1
    bool               unkE2;                  // E2
};
static_assert(offsetof(ThirdPersonState, thirdPersonCameraObj) == 0x30, "ThirdPersonState::thirdPersonCameraObj offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
