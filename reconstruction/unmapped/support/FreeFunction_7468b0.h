// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vec3_7468b0, State_7468b0, StateArray_7468b0, Camera_7468b0, CameraShot_7468b0, ShotManager_7468b0, CameraNode_7468b0, Scene_7468b0, AudioManager_7468b0: STANDIN GUESS(low)
// g_camera_7468b0, g_shotManager_7468b0, g_scene_7468b0, Step_ec1d30, IsActive_319330, Update_8f8680, GetPosition_8f89b0, GetSingleton_cca610, SetListenerPosition_ccce50, SetListenerOrientation_cccea0, Find, GetCol, Function7468b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_7468b0
{
    Vec3_7468b0() : x(0.0f), y(0.0f), z(0.0f) {}
    Vec3_7468b0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_7468b0) == 0x0C, "Vec3_7468b0 size");

struct State_7468b0;

struct StateArray_7468b0
{
    std::uint32_t Find(State_7468b0* a_target) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < size70 && found == 0xFFFFFFFFu; ++i) {
            State_7468b0* const* const items = capacity00 < 0 ? local08 : heap08;
            if (items[i] == a_target) {
                found = i;
            }
        }
        return found;
    }

    std::int32_t capacity00;  // 00
    union
    {
        State_7468b0** heap08;
        State_7468b0*  local08[13];
    };                        // 08
    std::uint32_t size70;     // 70
};
static_assert(offsetof(StateArray_7468b0, heap08) == 0x08, "StateArray_7468b0::heap08 offset");
static_assert(offsetof(StateArray_7468b0, size70) == 0x70, "StateArray_7468b0::size70 offset");

struct Camera_7468b0
{
    void Update_8f8680();                            // external: 0x8f8680
    void GetPosition_8f89b0(Vec3_7468b0* a_outPos);  // external: 0x8f89b0

    std::uint8_t      unk00[0x28];     // 00
    State_7468b0*     defaultState28;  // 28
    std::uint8_t      unk30[0x10];     // 30
    StateArray_7468b0 states40;        // 40
    std::uint8_t      unkB8[0x10];     // B8
    State_7468b0*     currentStateC8;  // C8
};
static_assert(offsetof(Camera_7468b0, defaultState28) == 0x28, "Camera_7468b0::defaultState28 offset");
static_assert(offsetof(Camera_7468b0, states40) == 0x40, "Camera_7468b0::states40 offset");
static_assert(offsetof(Camera_7468b0, currentStateC8) == 0xC8, "Camera_7468b0::currentStateC8 offset");

struct CameraShot_7468b0
{
    bool IsActive_319330();  // external: 0x319330

    std::uint64_t unk00;  // 00
};

struct ShotManager_7468b0
{
    std::uint8_t       unk00[0x30];  // 00
    CameraShot_7468b0* shot30;       // 30
};
static_assert(offsetof(ShotManager_7468b0, shot30) == 0x30, "ShotManager_7468b0::shot30 offset");

struct CameraNode_7468b0
{
    Vec3_7468b0 GetCol(std::uint32_t a_col) const
    {
        return Vec3_7468b0(rot7C[0][a_col], rot7C[1][a_col], rot7C[2][a_col]);
    }

    std::uint8_t unk00[0x7C];  // 00
    float        rot7C[3][3];  // 7C
};
static_assert(offsetof(CameraNode_7468b0, rot7C) == 0x7C, "CameraNode_7468b0::rot7C offset");

struct Scene_7468b0
{
    std::uint8_t       unk00[0x128];   // 000
    CameraNode_7468b0* cameraNode128;  // 128
};
static_assert(offsetof(Scene_7468b0, cameraNode128) == 0x128, "Scene_7468b0::cameraNode128 offset");

struct AudioManager_7468b0
{
    static AudioManager_7468b0* GetSingleton_cca610();  // external: 0xcca610

    void SetListenerPosition_ccce50(const Vec3_7468b0& a_pos);                                   // external: 0xccce50
    void SetListenerOrientation_cccea0(const Vec3_7468b0& a_front, const Vec3_7468b0& a_top);   // external: 0xcccea0

    std::uint64_t unk00;  // 00
};

extern Camera_7468b0*      g_camera_7468b0;       // external: 0x31a5478
extern ShotManager_7468b0* g_shotManager_7468b0;  // external: 0x31a5720
extern Scene_7468b0*       g_scene_7468b0;        // external: 0x3230740

void Step_ec1d30(std::uint32_t a_mode);  // external: 0xec1d30

void Function7468b0();  // compared: 0x7468b0
