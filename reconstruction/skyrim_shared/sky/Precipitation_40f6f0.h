// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling bodies through gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the platform's DirectXMath header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Precipitation_40f6f0, OcclusionMapData_40f6f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class names of the record, the suffix is the unit
// occlusionData, projection, camera, accumulator: CRASHLOGGER_PDB(59818@2026.10.24)
// Renderer_Lock, Renderer_Unlock, SetCameraData, SetDepthStencilRenderTarget, SetRenderTarget, RenderCameraView, ResetAccumulatorState, RenderFirstPersonView_End: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderOcclusion, unk08, Camera_40f6f0, translateA0, unk10, Accumulator_40f6f0, a_target, a_accumulator, a_flags, a_flag: GUESS(low) STANDIN
// ShaderConstants_40f6f0, matrixED0, unk000, CameraOwner_40f6f0, camera128, g_cameraOwner_3230740, Renderer_40f6f0, g_renderer_3331f40: GUESS(low) STANDIN
// CameraState_40f6f0, g_cameraState_33363a0, RenderTargets_40f6f0, g_renderTargets_3335600, Multiply_410600, g_matrix_20d0030: GUESS(low) STANDIN
// a_slot, a_mode, a_updateViewport, a_depth, a_unknown1, a_unknown2, a_clear, a_left, a_right, a_camera, eye, to, from, translation, product, kMainDepthTarget, kNoTarget, kTargetMode: GUESS(low)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
// DirectX, XMMATRIX, FXMMATRIX, CXMMATRIX, XMFLOAT4X4, m, r, XMMatrixTranslation, XM_CALLCONV, _mm_storeu_ps: the platform's DirectXMath header
#pragma once

#include <cstddef>
#include <cstdint>

#include <DirectXMath.h>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer.h"

class Accumulator_40f6f0;

// guess: a scene camera; only its world position and the render call are declared.
class Camera_40f6f0 : public NiRefObject
{
public:
    // Renders what the camera sees into the accumulator.
    void RenderCameraView(Accumulator_40f6f0* a_accumulator, std::uint32_t a_flags);  // callee at 0x1515230

    std::uint8_t unk10[0x90];  // 10
    NiPoint3     translateA0;  // A0
};
static_assert(offsetof(Camera_40f6f0, translateA0) == 0xA0, "translateA0 offset");

// The shader accumulator the occlusion map renders through.
class Accumulator_40f6f0 : public NiRefObject
{
public:
    void RenderFirstPersonView_End(bool a_flag);  // callee at 0x15212d0
    void ResetAccumulatorState();                 // callee at 0x1520990
};

// guess: the object that holds the main camera.
struct CameraOwner_40f6f0
{
    std::uint8_t   unk000[0x128];  // 000
    Camera_40f6f0* camera128;      // 128
};
static_assert(offsetof(CameraOwner_40f6f0, camera128) == 0x128, "camera128 offset");

// guess: the shader constants that receive the matrix.
struct ShaderConstants_40f6f0
{
    std::uint8_t        unk000[0xED0];  // 000
    DirectX::XMFLOAT4X4 matrixED0;      // ED0
};
static_assert(offsetof(ShaderConstants_40f6f0, matrixED0) == 0xED0, "matrixED0 offset");

class Renderer_40f6f0
{
public:
    void Renderer_Lock();    // callee at 0x1009cf0
    void Renderer_Unlock();  // callee at 0x1009d10
};

class CameraState_40f6f0
{
public:
    // The CrashLogger prototype lists only the object; the listing also passes the camera and a zero.
    void SetCameraData(Camera_40f6f0* a_camera, std::uint32_t a_flags);  // callee at 0x101c660
};

class RenderTargets_40f6f0
{
public:
    void SetDepthStencilRenderTarget(std::int32_t a_depth, std::int32_t a_unknown1, std::int32_t a_unknown2, bool a_clear);  // callee at 0x1015670
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);  // callee at 0x10155b0
};

// The product of two matrices; the image keeps it as a function of its own.
DirectX::XMMATRIX XM_CALLCONV Multiply_410600(DirectX::FXMMATRIX a_left, DirectX::CXMMATRIX a_right);  // callee at 0x410600

extern CameraOwner_40f6f0*  g_cameraOwner_3230740;    // 0x3230740
extern Renderer_40f6f0      g_renderer_3331f40;       // 0x3331f40
extern CameraState_40f6f0   g_cameraState_33363a0;    // 0x33363a0
extern RenderTargets_40f6f0 g_renderTargets_3335600;  // 0x3335600
extern DirectX::XMMATRIX    g_matrix_20d0030;         // 0x20d0030

// The occlusion map data the precipitation holds, as its CrashLogger record lays it out.
struct OcclusionMapData_40f6f0
{
    DirectX::XMFLOAT4X4             projection;   // 00
    NiPointer<Camera_40f6f0>        camera;       // 40
    NiPointer<Accumulator_40f6f0>   accumulator;  // 48
};
static_assert(offsetof(OcclusionMapData_40f6f0, camera) == 0x40, "camera offset");

class Precipitation_40f6f0
{
public:
    virtual ~Precipitation_40f6f0();  // 00

    void RenderOcclusion(ShaderConstants_40f6f0* a_target);  // compared: 0x40f6f0

    std::uint64_t           unk08;          // 08
    OcclusionMapData_40f6f0 occlusionData;  // 10
};
static_assert(offsetof(Precipitation_40f6f0, occlusionData) == 0x10, "occlusionData offset");
