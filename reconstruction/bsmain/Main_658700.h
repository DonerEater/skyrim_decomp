// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through the shared headers; the pinned image listing).
// Code origin: declarations from the pinned image listing; the descriptor layout follows the merged unit gamebryo/nimain/BSCullingProcess_152b6d0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the shared headers name theirs
// Main, NiAVObject, NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometryListCullingProcess, ClearCollectedGeometry, CullDescriptor, DispatchCullAndAccumulate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCullingProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, bases are left out
// accumulator, unk08, camera, unk18, unk20, unk28, geometryListProcess, unk38, sceneRoot, lightData, unk50, renderTargetIndex, ringSelect, unk60, unk61, unk62: CRASHLOGGER_PDB(59818@2026.10.24)
// Function658700, a_accumulate, a_arg2, a_arg3, g_firstPersonCuller3436040, g_camera3436220, unk5D, unk5E, unk5F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_193770.h"
#include "../skyrim_shared/actors/Actor_180a90.h"
#include "Main_65b1f0.h"

class NiCamera : public NiAVObject
{
};

// Partial view: the base and the members are left out.
class BSCullingProcess
{
public:
    void ClearCollectedGeometry();  // callee at 0xfee050
};

class BSGeometryListCullingProcess : public BSCullingProcess
{
};

// What to cull and where to collect the result.
struct CullDescriptor
{
    CullDescriptor();  // callee at 0x152b6d0

    // Culls the scene and hands the visible geometry on.
    void DispatchCullAndAccumulate(std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0x152b740

    NiPointer<NiRefObject>        accumulator;          // 00
    NiPointer<NiRefObject>        unk08;                // 08
    NiPointer<NiCamera>           camera;               // 10
    void*                         unk18;                // 18
    void*                         unk20;                // 20
    void*                         unk28;                // 28
    BSGeometryListCullingProcess* geometryListProcess;  // 30
    void*                         unk38;                // 38
    NiPointer<NiAVObject>         sceneRoot;            // 40
    void*                         lightData;            // 48
    void*                         unk50;                // 50
    std::int32_t                  renderTargetIndex;    // 58
    std::uint8_t                  ringSelect;           // 5C
    std::uint8_t                  unk5D;                // 5D
    std::uint8_t                  unk5E;                // 5E
    std::uint8_t                  unk5F;                // 5F
    std::uint8_t                  unk60;                // 60
    bool                          unk61;                // 61
    std::uint8_t                  unk62;                // 62
};
static_assert(offsetof(CullDescriptor, sceneRoot) == 0x40, "CullDescriptor::sceneRoot offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

extern BSGeometryListCullingProcess* g_firstPersonCuller3436040;  // data at 0x3436040
extern NiPointer<NiCamera>           g_camera3436220;             // data at 0x3436220
