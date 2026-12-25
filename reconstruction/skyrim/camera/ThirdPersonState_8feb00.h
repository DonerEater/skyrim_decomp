// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Resemblance: the origin check reports NiPoint2::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:112 resembles NiPoint2::operator+= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ThirdPersonState, ThirdPersonState::HandleLookInput: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint2, RefCountBase, CameraActor, CameraActorPtr, PlayerCameraBase, ScaleLookDelta: GUESS(low)
// g_freeRotationSpeed, g_frameDeltaTime, g_zoomPitchScaleB: GUESS(low)
// GetCameraActor, GetRotationX, DeleteThis, Slot00, refCount, refBase, camera, pitchZoomOffset, freeRotation, freeRotationEnabled: GUESS(low)
// unk00, unk08, unk18, unk8C, unkDD: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const float g_freeRotationSpeed;
extern const float g_frameDeltaTime;
extern const float g_zoomPitchScaleB;

struct NiPoint2
{
    float x;
    float y;

    NiPoint2& operator+=(const NiPoint2& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        return *this;
    }
};
static_assert(sizeof(NiPoint2) == 0x08, "NiPoint2 size");

inline NiPoint2 ScaleLookDelta(float a_speed, NiPoint2 a_point)
{
    NiPoint2 result;
    result.y = a_speed * a_point.y * g_frameDeltaTime;
    result.x = a_speed * a_point.x * g_frameDeltaTime;
    return result;
}

class RefCountBase
{
public:
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;  // 0x08
};
static_assert(offsetof(RefCountBase, refCount) == 0x08, "refCount offset");

class CameraActor
{
public:
    float GetRotationX() const;

    std::uint8_t unk00[0x20];  // 0x00
    RefCountBase refBase;      // 0x20
};
static_assert(offsetof(CameraActor, refBase) == 0x20, "refBase offset");

class CameraActorPtr
{
public:
    CameraActorPtr() : ptr(nullptr) {}

    ~CameraActorPtr()
    {
        if (ptr != nullptr) {
            RefCountBase* base = &ptr->refBase;
            // Atomically decrement the reference count and destroy when the low count bits reach zero.
            const long remaining = _InterlockedExchangeAdd(&base->refCount, -1) - 1;
            if ((remaining & 0x3FF) == 0) {
                base->DeleteThis();
            }
        }
    }

    CameraActor* ptr;
};
static_assert(sizeof(CameraActorPtr) == 0x08, "CameraActorPtr size");

class PlayerCameraBase
{
public:
    bool GetCameraActor(CameraActorPtr& a_out);
};

class ThirdPersonState
{
public:
    virtual ~ThirdPersonState();
    virtual void HandleLookInput(const NiPoint2& a_input);  // compared: 0x8feb00

    std::uint8_t unk08[0x08];    // 0x08
    PlayerCameraBase* camera;    // 0x10
    std::uint8_t unk18[0x70];    // 0x18
    float pitchZoomOffset;       // 0x88
    std::uint8_t unk8C[0x48];    // 0x8C
    NiPoint2 freeRotation;       // 0xD4
    bool freeRotationEnabled;    // 0xDC
    std::uint8_t unkDD[0x0B];    // 0xDD
};
static_assert(offsetof(ThirdPersonState, camera) == 0x10, "camera offset");
static_assert(offsetof(ThirdPersonState, pitchZoomOffset) == 0x88, "pitchZoomOffset offset");
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "freeRotation offset");
static_assert(offsetof(ThirdPersonState, freeRotationEnabled) == 0xDC, "freeRotationEnabled offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
