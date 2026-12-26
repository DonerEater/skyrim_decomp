// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Frustum659ad0, NiCamera659ad0, CullingProcess659ad0, TES659ad0, ShadowSceneNode1510b60, Scene659ad0, UpdateScope659ad0, Main_659ad0: GUESS(low) STANDIN
// left, right, top, bottom, nearDistance, farDistance, orthographic, unk00, unk000, frustum, Functionf04850, a_frustum, camera, Function1a9df0, a_process, a_unk2, a_unk3, Function1a97b0, Function1510b60, a_camera, g_scene3230740, g_process34362a0, g_tes32303b8, g_shadowScene20d68b0, g_process3436048, g_updating332e470, context, scope: GUESS(low)
// UpdateCullingFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstdint>

struct Frustum659ad0
{
    float left;          // 00
    float right;         // 04
    float top;           // 08
    float bottom;        // 0C
    float nearDistance;  // 10
    float farDistance;   // 14
    bool orthographic;   // 18
};

class NiCamera659ad0
{
public:
    std::uint8_t unk000[0x150];  // 000
    Frustum659ad0 frustum;       // 150
};

class CullingProcess659ad0
{
public:
    void Functionf04850(const Frustum659ad0& a_frustum);

    std::uint8_t unk00[0x18];  // 00
    NiCamera659ad0* camera;    // 18
};

class TES659ad0
{
public:
    void Function1a9df0(CullingProcess659ad0* a_process, bool a_unk2, bool a_unk3);
    void Function1a97b0(CullingProcess659ad0* a_process);
};

class ShadowSceneNode1510b60
{
public:
    void Function1510b60(NiCamera659ad0* a_camera);
};

struct Scene659ad0
{
    std::uint8_t unk000[0x128];  // 000
    NiCamera659ad0* camera;      // 128
};

extern Scene659ad0* g_scene3230740;
extern CullingProcess659ad0** g_process34362a0;
extern TES659ad0* g_tes32303b8;
extern ShadowSceneNode1510b60* g_shadowScene20d68b0;
extern CullingProcess659ad0* g_process3436048;
extern bool g_updating332e470;

// guess: marks the time of the update; the mark is also taken away when an exception leaves the scope.
class UpdateScope659ad0
{
public:
    UpdateScope659ad0() { g_updating332e470 = true; }
    ~UpdateScope659ad0() { g_updating332e470 = false; }
};

class Main_659ad0
{
public:
    void UpdateCullingFrustum();
};
