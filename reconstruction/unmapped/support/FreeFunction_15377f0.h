// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Camera_15377f0, CameraOwner_15377f0, DepthRange_15377f0, ShadowState_15377f0, Function15377f0: GUESS(low)
// g_forcePass_15377f0, g_skipPass_15377f0, g_cameraOwner_15377f0, g_enabled_15377f0, g_nearDist_15377f0: GUESS(low)
// g_farDist_15377f0, g_savedRange_15377f0, g_splitFactor_15377f0, g_baseFov_15377f0, g_depthLimit_15377f0, g_shadowState_15377f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Camera_15377f0
{
    void UpdateProjection(
        float a_fov,
        float a_farDist,
        float a_nearDist,
        std::uint32_t a_width,
        std::uint32_t a_height,
        bool a_flag1,
        bool a_flag2,
        float a_baseFov);
};

class CameraOwner_15377f0
{
public:
    virtual void Vfn00();
    virtual void Vfn01();
    virtual void Vfn02();
    virtual void Vfn03();
    virtual void Vfn04();
    virtual void Vfn05();
    virtual void Vfn06();
    virtual void Vfn07();
    virtual void Vfn08();
    virtual void Vfn09();
    virtual void Vfn0A();
    virtual void Vfn0B();
    virtual void Vfn0C();
    virtual void Vfn0D();
    virtual void Vfn0E();
    virtual void Vfn0F();
    virtual void Vfn10();
    virtual void Vfn11();
    virtual void Vfn12();
    virtual void Vfn13();
    virtual void Vfn14();
    virtual void Vfn15();
    virtual void Vfn16();
    virtual void Vfn17();
    virtual void Vfn18();
    virtual void Vfn19();
    virtual void Vfn1A();
    virtual void Vfn1B();
    virtual void Vfn1C();
    virtual void Vfn1D();
    virtual void Vfn1E();
    virtual void Vfn1F();
    virtual void Vfn20();
    virtual void Vfn21();
    virtual void Vfn22();
    virtual void Vfn23();
    virtual void Vfn24();
    virtual void Vfn25();
    virtual void Vfn26();
    virtual void Vfn27();
    virtual void Vfn28();
    virtual void Vfn29();
    virtual void Vfn2A();
    virtual void Vfn2B();
    virtual void Vfn2C();
    virtual void Vfn2D();
    virtual void Vfn2E();
    virtual void Vfn2F();
    virtual void Vfn30();
    virtual void Vfn31();
    virtual void Vfn32();
    virtual void Vfn33();
    virtual void Vfn34();
    virtual void Vfn35();
    virtual void Vfn36();
    virtual void Vfn37();
    virtual void Vfn38();
    virtual void Vfn39();
    virtual void Vfn3A();
    virtual void Vfn3B();
    virtual void Vfn3C();
    virtual void Vfn3D();
    virtual float GetNear() const;  // slot 62 (+0x1F0)
    virtual float GetFar() const;   // slot 63 (+0x1F8)

    std::uint8_t unk08[0x120];  // 08
    Camera_15377f0* camera128;  // 128
    std::uint8_t unk130[0xC];   // 130
    float fov13C;               // 13C
};
static_assert(offsetof(CameraOwner_15377f0, camera128) == 0x128, "camera128 offset");
static_assert(offsetof(CameraOwner_15377f0, fov13C) == 0x13C, "fov13C offset");

struct DepthRange_15377f0
{
    DepthRange_15377f0() {}

    float near00;  // 00
    float far04;   // 04
};
static_assert(sizeof(DepthRange_15377f0) == 0x8, "DepthRange_15377f0 size");

struct ShadowState_15377f0
{
    DepthRange_15377f0 GetViewDepthRange();
    void SetViewDepthRange(float a_near, float a_far);

    std::uint8_t unk00[0x24];  // 00
    std::uint32_t width24;     // 24
    std::uint32_t height28;    // 28
};
static_assert(offsetof(ShadowState_15377f0, width24) == 0x24, "width24 offset");
static_assert(offsetof(ShadowState_15377f0, height28) == 0x28, "height28 offset");

extern bool g_forcePass_15377f0;
extern bool g_skipPass_15377f0;
extern CameraOwner_15377f0* g_cameraOwner_15377f0;
extern bool g_enabled_15377f0;
extern float g_nearDist_15377f0;
extern float g_farDist_15377f0;
extern DepthRange_15377f0 g_savedRange_15377f0;
extern const float g_splitFactor_15377f0;
extern const float g_baseFov_15377f0;
extern const float g_depthLimit_15377f0;
extern ShadowState_15377f0 g_shadowState_15377f0;

void Function15377f0();  // compared: 0x15377f0
