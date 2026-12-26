// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through BSCullingProcess_fee1d0.h; sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, AccumulateGeometry, BSShaderAccumulator, NiAVObject: from gamebryo/nimain/BSCullingProcess_fee1d0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// flags: CRASHLOGGER_PDB(59818@2026.10.24)
// AccumulateShownGeometry, NiAVObject_1537a80, BSShaderAccumulator_1537a80, unk008, unk160, g_sceneRoot34362d8, g_accumulator3436240, g_cullingProcess3436040, g_byte3436311, kHidden: GUESS(low); the objects behind the globals are not identified beyond their use here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/BSCullingProcess_fee1d0.h"

// The scene object of the included header, with its flags.
struct NiAVObject_1537a80 : public NiAVObject
{
    std::uint32_t flags;  // F4
};
static_assert(offsetof(NiAVObject_1537a80, flags) == 0xF4, "flags offset");

// The accumulator of the included header, with the member the function writes.
struct BSShaderAccumulator_1537a80 : public BSShaderAccumulator
{
    std::uint8_t unk008[0x158];  // 008
    std::uint64_t unk160;        // 160
};

// The flag that hides a scene object.
constexpr std::uint32_t kHidden = 1;

extern NiAVObject_1537a80* g_sceneRoot34362d8;             // external: 0x34362d8
extern BSShaderAccumulator_1537a80* g_accumulator3436240;  // external: 0x3436240
extern BSCullingProcess* g_cullingProcess3436040;          // external: 0x3436040
extern bool g_byte3436311;                                 // external: 0x3436311

void AccumulateShownGeometry();  // compared: 0x1537a80
