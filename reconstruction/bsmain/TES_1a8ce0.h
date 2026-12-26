// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, the public Fallout 4 sibling decompilation and symbol-file names through bsmain/TES_1a3f40.h; the public New Vegas and Fallout 3 sibling decompilations through its included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TES_1a8ce0, TES_1a8ce0::Function1a8ce0, ModelArgs_1a8ce0, unk00, unk04, unk08, unk09, unk0A, unk0B, DemandModel_fc92c0, kParticleContext_1a8ce0, g_modelsPreloaded_219f204, g_modelPath_20a66c8, g_modelPath_20a66e0, g_modelPath_20a94e8, g_modelPath_20a6710, g_modelPath_20a6758, g_modelPath_20a6728, g_modelPath_20a66b0: GUESS(low) STANDIN
// TES, AddTemporaryParticleObjectToCache, NiAVObject1a8e70: declared and labelled in the included bsmain/TES_1a3f40.h
// AutoMemContext, NiPointer: declared and labelled in the headers bsmain/TES_1a3f40.h includes
#pragma once

#include <cstdint>

#include "TES_1a3f40.h"

// Options for one model request.
struct ModelArgs_1a8ce0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    bool unk08;           // 08
    bool unk09;           // 09
    bool unk0A;           // 0A
    bool unk0B;           // 0B
};
static_assert(sizeof(ModelArgs_1a8ce0) == 0xC, "ModelArgs_1a8ce0 size");

// guess: loads a model by path into the given pointer; zero means success.
// The CrashLogger record names this callee BSModelDB::Demand; main's matched unit
// unmapped/support/BSModelDB_fc92c0.h declares it with a fourth argument and its own node types.
std::int32_t DemandModel_fc92c0(const char* a_path, NiPointer<NiAVObject1a8e70>& a_model, const ModelArgs_1a8ce0& a_args);

extern bool g_modelsPreloaded_219f204;
extern const char* g_modelPath_20a66c8;
extern const char* g_modelPath_20a66e0;
extern const char* g_modelPath_20a94e8;
extern const char* g_modelPath_20a6710;
extern const char* g_modelPath_20a6758;
extern const char* g_modelPath_20a6728;
extern const char* g_modelPath_20a66b0;

// The memory context the particle cache allocates under (same value as TES_1a3f40.cpp's kParticleContext).
constexpr std::uint32_t kParticleContext_1a8ce0 = 0x5F;

// TES with this unit's method; TES_1a3f40.h is shared and declares the rest of the class.
class TES_1a8ce0 : public TES
{
public:
    void Function1a8ce0();  // compared: 0x1a8ce0
};
