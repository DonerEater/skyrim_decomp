// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1227060, SpeedSample_1227060, MovementState_1227060, SpeedProvider_1227060, Target_1227060, Limits_1227060, CheckSample_1227060, CheckTarget_1227060, CalcClampedSpeed_1227060, CalcUnclampedSpeed_1227060, g_threshold_1227060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SpeedSample_1227060
{
    // Clears all directional speeds and the rotation-while-moving speed.
    inline SpeedSample_1227060()
    {
        for (std::int32_t dir = 0; dir < 5; ++dir) {
            for (std::int32_t mode = 0; mode < 2; ++mode) {
                speeds[dir][mode] = 0.0f;
            }
        }
        rotateSpeed28 = 0.0f;
    }

    float speeds[5][2];   // 00
    float rotateSpeed28;  // 28
};
static_assert(sizeof(SpeedSample_1227060) == 0x2C, "SpeedSample_1227060 size");

struct MovementState_1227060
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void FillSpeedSample(SpeedSample_1227060& a_out) const;  // 40
};

struct SpeedProvider_1227060
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual float GetSpeed() const;  // 28
};

struct Target_1227060
{
    virtual void Slot00();
    virtual void* GetSubState() const;  // 08
};

struct Limits_1227060
{
    float unk00;        // 00
    float unk04;        // 04
    float unk08;        // 08
    float threshold0C;  // 0C
};
static_assert(offsetof(Limits_1227060, threshold0C) == 0x0C, "Limits_1227060::threshold0C offset");

bool CheckSample_1227060(const SpeedSample_1227060* a_sample);                // callee at 0x120eb60
bool CheckTarget_1227060(const void* a_subState);                             // callee at 0x12442c0
float CalcClampedSpeed_1227060(MovementState_1227060* a_state, float a_v);    // callee at 0x11d6ba0
float CalcUnclampedSpeed_1227060(MovementState_1227060* a_state, float a_v);  // callee at 0x11d6d60

extern float g_threshold_1227060;

void Function1227060(MovementState_1227060* a_state, SpeedProvider_1227060* a_provider, Target_1227060* a_target, const Limits_1227060* a_limits, float& a_outClamped, float& a_outRaw);  // compared: 0x1227060
