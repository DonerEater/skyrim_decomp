// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// VATS, VATS::AdvanceCameraShot, cameraShotQueue, cameraShot, safetyTime, cameraTime, VATSCameraShotQueueNode, BGSCameraShot, BGSCameraShot::IsValid, PlayerCamera, PlayerCamera::ForceFirstPerson: CRASHLOGGER_PDB(59818@2026.10.24)
// Function319370, flags, unk78, unk00, unk68, item, next, g_playerCamera31a5478, StartsInFirstPerson: GUESS(low); guess: 0x319370 drops the loaded model of the shot
#pragma once

#include <cstddef>
#include <cstdint>

class BGSCameraShot
{
public:
    bool IsValid() const;    // compared callee: 0x319330
    void Function319370();  // compared callee: 0x319370

    bool StartsInFirstPerson() const { return (flags >> 3) & 1; }

    std::uint8_t  unk00[0x64];  // 00
    std::uint32_t flags;        // 64
    std::uint8_t  unk68[0x10];  // 68
    float         unk78;        // 78
};
static_assert(offsetof(BGSCameraShot, flags) == 0x64, "BGSCameraShot::flags offset");
static_assert(offsetof(BGSCameraShot, unk78) == 0x78, "BGSCameraShot::unk78 offset");

class PlayerCamera
{
public:
    void ForceFirstPerson();  // compared callee: 0x8f8de0
};
extern PlayerCamera* g_playerCamera31a5478;  // 0x31a5478

struct VATSCameraShotQueueNode
{
    BGSCameraShot*           item;  // 00
    VATSCameraShotQueueNode* next;  // 08
};

class VATS
{
public:
    bool AdvanceCameraShot();  // compared: 0x8091c0

    std::uint8_t             unk00[0x28];      // 00
    VATSCameraShotQueueNode* cameraShotQueue;  // 28
    BGSCameraShot*           cameraShot;       // 30
    float                    safetyTime;       // 38
    float                    cameraTime;       // 3C
};
static_assert(offsetof(VATS, cameraShotQueue) == 0x28, "VATS::cameraShotQueue offset");
static_assert(offsetof(VATS, cameraTime) == 0x3C, "VATS::cameraTime offset");
