// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Function1d6e40: declared and labelled in the included unmapped/support/FreeFunction_1d6e40.h
// EyesBlinkingStage_423250, BlinkDelay, BlinkDown, BlinkUp, WaitForLookDown, BlinkDownAndWait1, BlinkDownAndWait2, type, timer, values, count, isUpdated, modifier3, eyesBlinkingStage, eyesBlinkingTimer, unk21A: CRASHLOGGER_PDB(59818@2026.10.24); the _423250 suffix of the enum name is ours
// BSFaceGenAnimationData_423250, BSFaceGenAnimationData_423250::Function423250, Keyframe_423250, Keyframe_423250::GetValue, Keyframe_423250::SetValue, FaceGenState_423250: GUESS(low) STANDIN
// g_faceGenState_219e5e0, g_blinkDownTime_20b0348, g_blinkUpTime_20b0360, g_blinkDelayMin_20b0378, g_blinkDelayMax_20b0390, g_lookDownThreshold_20b04b0, kLookDownSlot, unk00, unk58, unk08, unk120, unk208, unk21B, a_delta, a_index, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "unmapped/support/FreeFunction_1d6e40.h"

enum class EyesBlinkingStage_423250 : std::int32_t
{
    BlinkDelay = 0,
    BlinkDown = 1,
    BlinkUp = 2,
    WaitForLookDown = 3,
    BlinkDownAndWait1 = 4,
    BlinkDownAndWait2 = 5
};

// One set of face morph weights.
class Keyframe_423250
{
public:
    virtual ~Keyframe_423250();  // 00

    float GetValue(std::uint32_t a_index) const { return count > a_index ? values[a_index] : 0.0f; }

    void SetValue(std::uint32_t a_index, float a_value)
    {
        values[a_index] = a_value;
        isUpdated = false;
    }

    std::uint32_t type;  // 08
    float timer;  // 0C
    float* values;  // 10
    std::uint32_t count;  // 18
    bool isUpdated;  // 1C
};
static_assert(sizeof(Keyframe_423250) == 0x20, "Keyframe_423250 size");

struct FaceGenState_423250
{
    std::uint8_t unk00[0x58];  // 00
    bool unk58;  // 58, guess: eye blinking is enabled
};

extern FaceGenState_423250* g_faceGenState_219e5e0;
extern float g_blinkDownTime_20b0348;
extern float g_blinkUpTime_20b0360;
extern float g_blinkDelayMin_20b0378;
extern float g_blinkDelayMax_20b0390;
extern float g_lookDownThreshold_20b04b0;

// guess: the modifier weight that holds the eyes looking down.
constexpr std::uint32_t kLookDownSlot = 8;

class BSFaceGenAnimationData_423250
{
public:
    virtual ~BSFaceGenAnimationData_423250();  // 00

    void Function423250(float a_delta);  // compared: 0x423250

    std::uint8_t unk08[0xF8];  // 08
    Keyframe_423250 modifier3;  // 100
    std::uint8_t unk120[0xE0];  // 120
    EyesBlinkingStage_423250 eyesBlinkingStage;  // 200
    float eyesBlinkingTimer;  // 204
    std::uint8_t unk208[0x12];  // 208
    bool unk21A;  // 21A, guess: hold the eyes closed
    std::uint8_t unk21B;  // 21B
};
static_assert(offsetof(BSFaceGenAnimationData_423250, modifier3) == 0x100, "modifier3 offset");
static_assert(offsetof(BSFaceGenAnimationData_423250, eyesBlinkingStage) == 0x200, "eyesBlinkingStage offset");
static_assert(offsetof(BSFaceGenAnimationData_423250, unk21A) == 0x21A, "unk21A offset");
