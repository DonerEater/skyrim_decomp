// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1537950, SceneCamera1537950, ShaderProjection1537950, Function101d5d0, NearDistance, unk008, camera, unk130, fieldOfView, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, Unk_35, Unk_36, Unk_37, Unk_38, Unk_39, Unk_3A, Unk_3B, Unk_3C, Unk_3D, Unk_3E, kBaseFieldOfView, g_projectionForced3436058, g_projectionFrozen3436311, g_cameraReady20d72c0, g_farDistance3436050, g_screenWidth33363c4, g_screenHeight33363c8, g_shaderProjection33363a0, g_unk34362b8, g_unk34362bc, g_sceneCamera34362e8, unk00, a_first, a_second: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiCamera_ef17a0.h"

// The object that owns the camera of the scene.
class SceneCamera1537950
{
public:
    virtual ~SceneCamera1537950();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual float NearDistance();  // 3F

    std::uint8_t unk008[0x120];  // 008
    NiCamera*    camera;         // 128
    std::uint8_t unk130[0xC];    // 130
    float        fieldOfView;    // 13C
};
static_assert(offsetof(SceneCamera1537950, camera) == 0x128, "SceneCamera1537950::camera offset");
static_assert(offsetof(SceneCamera1537950, fieldOfView) == 0x13C, "SceneCamera1537950::fieldOfView offset");

class ShaderProjection1537950
{
public:
    void Function101d5d0(float a_first, float a_second);  // callee at 0x101d5d0

    std::uint8_t unk00;  // 00
};

extern bool                    g_projectionForced3436058;  // data at 0x3436058
extern bool                    g_projectionFrozen3436311;  // data at 0x3436311
extern bool                    g_cameraReady20d72c0;        // data at 0x20d72c0
extern SceneCamera1537950*     g_sceneCamera34362e8;        // data at 0x34362e8
extern float                   g_farDistance3436050;        // data at 0x3436050
extern std::uint32_t           g_screenWidth33363c4;        // data at 0x33363c4
extern std::uint32_t           g_screenHeight33363c8;       // data at 0x33363c8
extern ShaderProjection1537950 g_shaderProjection33363a0;   // data at 0x33363a0
extern float                   g_unk34362b8;                // data at 0x34362b8
extern float                   g_unk34362bc;                // data at 0x34362bc

void Function1537950();  // compared: 0x1537950
