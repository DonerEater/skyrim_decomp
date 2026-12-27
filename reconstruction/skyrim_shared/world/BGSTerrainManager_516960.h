// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTerrainManager, BGSTerrainManager::Function516960: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::SetFrustum, BSCullingProcess::BSCullingProcess, BSCullingProcess::~BSCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCamera, viewFrustum, NiCullingProcess, visibleSet, camera, BSCullingProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// a_portalGraphEntry, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>
#include "../../generated/crashlogger_pdb/types/NiFrustum.h"
#include <cstddef>

// Only the part of the camera that the compared function reads is declared.
class NiCamera
{
public:
    std::uint8_t unk000[0x150];  // 000
    NiFrustum    viewFrustum;    // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

// Collects what a camera sees.
class NiCullingProcess
{
public:
    void SetFrustum(const NiFrustum& a_frustum);  // callee at 0xf04850

    void*     unk00;          // 00; the table of the class
    void*     unk08;          // 08
    void*     visibleSet;     // 10
    NiCamera* camera;         // 18
    float     unk20[0x42];    // 20; the frustum and its planes
};
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "NiCullingProcess::camera offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSCullingProcess : public NiCullingProcess
{
public:
    explicit BSCullingProcess(void* a_portalGraphEntry);  // callee at 0xfed6e0
    ~BSCullingProcess();                                  // callee at 0xfed8e0

    std::uint8_t unk00128[0x300D0];  // 00128
};
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");

class BGSTerrainManager
{
public:
    virtual ~BGSTerrainManager();
    void Function516960(NiCamera* a_camera);  // compared: 0x516960

    void*        unk08;        // 08
    void*        unk10;        // 10; nothing is drawn without it
    std::uint8_t unk18[0xB0];  // 18
};
static_assert(sizeof(BGSTerrainManager) == 0xC8, "BGSTerrainManager size");

// CullWithCamera, UpdateWithCamera, a_camera, a_process: GUESS(low)
void CullWithCamera(NiCamera* a_camera, BSCullingProcess* a_process);    // callee at 0x511590
void UpdateWithCamera(NiCamera* a_camera, BSCullingProcess* a_process);  // callee at 0x5057e0
