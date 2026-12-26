// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413e9000.cpp:37
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::EffectShader::Play: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, TESEffectShader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyEffectShader2f7420: GUESS(low); the merged skyrim/papyrus/VisualEffect_a1c850.h calls it ApplyEffectShader
// TES::IsCellLoaded1a2200, g_tes32303b8, kEffectShaderContext, kText19a3968, kText19a39b0, kText19a39f8, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "../../bscore/AutoMemContext.h"

extern const char kText19a3968[];
extern const char kText19a39b0[];
extern const char kText19a39f8[];

class TESEffectShader;

class TES
{
public:
    bool IsCellLoaded1a2200(const TESObjectCELL* a_cell, bool a_attached);  // compared callee: 0x1a2200
};

extern TES* g_tes32303b8;

void ApplyEffectShader2f7420(TESObjectREFR* a_ref, TESEffectShader* a_shader, float a_duration, TESObjectREFR* a_facingRef, bool a_attachCamera, bool a_inheritRotation, NiAVObject* a_attachNode, bool a_interfaceEffect);  // compared callee: 0x2f7420

// Allocations for effect shaders are booked under this context.
constexpr std::uint32_t kEffectShaderContext = 0x5F;

namespace papyrus
{
    class EffectShader
    {
    public:
        static void Play(VM* a_vm, std::uint32_t a_stackId, TESEffectShader* a_self, TESObjectREFR* a_target, float a_duration);
    };
}
