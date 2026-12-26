// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, NiTimeController, NiControllerManager, BSGeometry, NiDefaultAVObjectPalette, NiPSysMeshEmitter, next, objectPalette, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EmitterMeshPair: GUESS(low) STANDIN; what the merged gamebryo/nimain/NiAVObject_101a9e0.h compares
// ConvertTriShapes, g_rttiNiControllerManager331dd58, kMaxPairs, mesh, emitter, pairs, pairCount, node, palette, a_object, controller, unk10, unk48: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bshavok/NiAVObject_1054aa0.h"

#include <cstddef>
#include <cstdint>

class NiPSysMeshEmitter;

extern const NiRTTILink g_rttiNiControllerManager331dd58;  // data at 0x331dd58

// Something that changes a scene object over time; the controllers of one object form a list. The table is partial.
class NiTimeController : public NiObject
{
public:
    std::uint64_t     unk10[6];  // 10
    NiTimeController* next;      // 40
};
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController next offset");

class NiControllerManager : public NiTimeController
{
public:
    std::uint64_t             unk48[15];      // 48
    NiDefaultAVObjectPalette* objectPalette;  // C0
};
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "NiControllerManager objectPalette offset");

// One emitter mesh and the emitter that uses it.
struct EmitterMeshPair
{
    BSGeometry*        mesh;     // 00
    NiPSysMeshEmitter* emitter;  // 08
};

void ConvertTriShapes(NiAVObject* a_object, bool a_flag);  // compared: 0x10194e0
