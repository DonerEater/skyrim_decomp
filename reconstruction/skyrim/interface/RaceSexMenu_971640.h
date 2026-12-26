// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// RaceSexMenu_971640, Rotation_971640, CameraPose_971640: GUESS(low) STANDIN
// ResetCameraPoses, Dot, operator-, Place_9739b0, rotation, x, y, z, w, unk00, unk1C: GUESS(low)
// g_poseA_3258500, g_poseB_3258520, g_poseC_3258560: GUESS(low)
#pragma once

#include <cstdint>

struct Rotation_971640
{
    float Dot(const Rotation_971640& a_other) const
    {
        return x * a_other.x + y * a_other.y + z * a_other.z + w * a_other.w;
    }

    Rotation_971640 operator-() const;

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct CameraPose_971640
{
    void Place_9739b0(float a_arg1, float a_arg2, float a_arg3, float a_arg4, float a_arg5);

    float unk00[3];            // 00
    Rotation_971640 rotation;  // 0C
    float unk1C;               // 1C
};
static_assert(sizeof(CameraPose_971640) == 0x20, "CameraPose_971640 size");

extern CameraPose_971640 g_poseA_3258500;
extern CameraPose_971640 g_poseB_3258520;
extern CameraPose_971640 g_poseC_3258560;

struct RaceSexMenu_971640
{
    static void ResetCameraPoses();  // compared: 0x971640
};
