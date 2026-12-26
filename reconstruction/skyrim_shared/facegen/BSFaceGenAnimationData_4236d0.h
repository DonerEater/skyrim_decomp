// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSFaceGenAnimationData_4236d0, ResetKeyframes, Keyframe_4236d0, Slot0, Slot1, Slot2, Slot3, Slot4, SetValue_430870, Reset, time, value, enable, first, second, third, keyframe40, keyframe60, keyframe80, keyframeA0, unk00, unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Keyframe_4236d0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(bool enable);

    void SetValue_430870(float value);

    // Clear the keyframe, and finish it at once when no time is left.
    void Reset(float time)
    {
        SetValue_430870(0.0f);
        if (time > 0.0f) {
            return;
        }
        Slot4(true);
    }

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Keyframe_4236d0) == 0x20, "Keyframe_4236d0 size");

struct BSFaceGenAnimationData_4236d0
{
    void ResetKeyframes(float time, bool first, bool second, bool third);  // compared: 0x4236d0

    std::uint8_t unk00[0x40];
    Keyframe_4236d0 keyframe40;  // 40
    Keyframe_4236d0 keyframe60;  // 60
    Keyframe_4236d0 keyframe80;  // 80
    Keyframe_4236d0 keyframeA0;  // A0
};
static_assert(offsetof(BSFaceGenAnimationData_4236d0, keyframeA0) == 0xA0, "BSFaceGenAnimationData_4236d0::keyframeA0 offset");
