// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists6b84a0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of ProcessLists with the same two members as the merged skyrim/ai/ProcessLists_785310.h, whose own BSTempEffect, NiPointer and BSSpinLock clash with the headers used here
// ProcessLists6b84a0::magicEffects, ProcessLists6b84a0::magicEffectsLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect6b84a0, ShaderReferenceEffect6b84a0: STANDIN EXE_RTTI; partial views of ReferenceEffect and ShaderReferenceEffect
// ReferenceEffect6b84a0::GetTargetActor, ShaderReferenceEffect6b84a0::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists6b84a0::FlagShaderEffects, a_actor, kShaderFlag6b84a0: GUESS(low)
// kRefShader6b84a0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kRefShader of TEMP_EFFECT_TYPE, as in skyrim_shared/tempeffects/BSTempEffect_4a9d30.h
// EffectArray6b84a0, begin, end, data, capacity, size, unk00, unk0C, unk14, unk30, unk48: GUESS(low) STANDIN
// BSTempEffect, TEMP_EFFECT_TYPE: from skyrim_shared/tempeffects/BSTempEffect.h, labelled there
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// NiPointer: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../skyrim_shared/tempeffects/BSTempEffect.h"

class Actor;

class ReferenceEffect6b84a0 : public BSTempEffect
{
public:
    Actor* GetTargetActor();  // callee at 0x5db670

    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(ReferenceEffect6b84a0) == 0x48, "ReferenceEffect6b84a0 size");

// The type value that the shader effects report.
constexpr TEMP_EFFECT_TYPE kRefShader6b84a0 = static_cast<TEMP_EFFECT_TYPE>(10);
// The flag that is set; its meaning is not known.
constexpr std::uint32_t kShaderFlag6b84a0 = 1u << 2;

class ShaderReferenceEffect6b84a0 : public ReferenceEffect6b84a0
{
public:
    std::uint8_t  unk48[0xE8];  // 48
    std::uint32_t flags;        // 130
};
static_assert(offsetof(ShaderReferenceEffect6b84a0, flags) == 0x130, "flags offset");

struct EffectArray6b84a0
{
    NiPointer<BSTempEffect>* begin() { return size ? data : nullptr; }
    NiPointer<BSTempEffect>* end() { return size ? data + size : nullptr; }

    NiPointer<BSTempEffect>* data;      // 00
    std::uint32_t            capacity;  // 08
    std::uint32_t            unk0C;     // 0C
    std::uint32_t            size;      // 10
    std::uint32_t            unk14;     // 14
};

class ProcessLists6b84a0
{
public:
    void FlagShaderEffects(Actor* const& a_actor);  // compared: 0x6b84a0

    std::uint8_t      unk00[0x108];      // 000
    EffectArray6b84a0 magicEffects;      // 108
    BSSpinLock        magicEffectsLock;  // 120
};
static_assert(offsetof(ProcessLists6b84a0, magicEffects) == 0x108, "magicEffects offset");
static_assert(offsetof(ProcessLists6b84a0, magicEffectsLock) == 0x120, "magicEffectsLock offset");
