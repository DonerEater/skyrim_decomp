// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the model loop at the end of the cited New Vegas constructor; types, offsets, order and calls corrected from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicshaderhiteffect.cpp:1155
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:401
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_e_f4.cpp:742 resembles ModelHandle::~ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425666f0.cpp:49 resembles AddModel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_7_f4_mbstarray-nipoint3copy-nipoint3.cpp:33 resembles AddModel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ShaderReferenceEffect, ReferenceEffect, TESEffectShader: EXE_RTTI; partial views
// effectData, EffectShaderData::addonModels (TESEffectShader::addonModels here), ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAddonModels: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// modelRequests: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RequestModel2: CRASHLOGGER_PDB(59818@2026.10.24)
// Callee20c650: declared in the included merged header unmapped/support/Owner21eab0_21eab0.h
// ShaderReferenceEffect::Function5e0220, kNoError, kNoIndex, unk020, unk048, unk090, a_path, a_handle, a_args, a_array, index: GUESS(low)
// AddModel: GUESS(low); the Add of the merged bscore/BSTArray_3aa130.h with an element that is moved instead of built
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h; BGSDebris: from skyrim_shared/forms/BGSDebris_5e0220.h; ReferenceEffect: from skyrim_shared/tempeffects/ReferenceEffect_784ad0.h; ModelHandle: from bssystem/ModelHandle_5e0220.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_3aa130.h"
#include "bssystem/ModelHandle_5e0220.h"
#include "skyrim_shared/forms/BGSDebris_5e0220.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_784ad0.h"
#include "unmapped/support/Owner21eab0_21eab0.h"

class TESEffectShader : public TESForm
{
public:
    BGSDebris* GetAddonModels() const { return addonModels; }

    std::uint64_t unk020[31];   // 020
    BGSDebris*    addonModels;  // 118
};
static_assert(offsetof(TESEffectShader, addonModels) == 0x118, "TESEffectShader::addonModels offset");

// How a model is loaded.
struct ArgsType
{
    std::uint32_t LODmult = 0;         // 0
    std::uint32_t texLoadLevel = 3;    // 4
    bool          unk8 = true;         // 8
    bool          unk9 = false;        // 9
    bool          unkA = true;         // A
    bool          postProcess = true;  // B
};
static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");

// Gives the model back. Callee20c650 does that and accepts null.
inline ModelHandle::~ModelHandle() { Callee20c650(entry); }

// Moves a model into a new last element of the array; without room it stays where it is.
inline void AddModel(BSTArray<ModelHandle, BSTArrayHeapAllocator>& a_array, ModelHandle&& a_handle)
{
    constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(ModelHandle));
    if (index != kNoIndex) {
        ModelHandle* const item = static_cast<ModelHandle*>(a_array.QBuffer()) + index;
        new (item) ModelHandle(static_cast<ModelHandle&&>(a_handle));
    }
}

// Result of a model request that worked.
constexpr std::int32_t kNoError = 0;

std::int32_t RequestModel2(const char* a_path, ModelHandle& a_handle, const ArgsType& a_args);  // callee at 0xfc8fe0

// Lays the look of an effect shader over a reference. Partial view.
class ShaderReferenceEffect : public ReferenceEffect
{
public:
    void Function5e0220();  // compared: 0x5e0220

    std::uint64_t                                unk048[6];      // 048
    BSTArray<ModelHandle, BSTArrayHeapAllocator> modelRequests;  // 078
    std::uint64_t                                unk090[15];     // 090
    TESEffectShader*                             effectData;     // 108
};
static_assert(offsetof(ShaderReferenceEffect, modelRequests) == 0x78, "ShaderReferenceEffect::modelRequests offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect::effectData offset");
