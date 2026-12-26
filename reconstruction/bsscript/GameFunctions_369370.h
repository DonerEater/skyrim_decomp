// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f3_decomp through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::PlayReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::PlayReferenceEffect
// BGSReferenceEffect::Flag, BGSReferenceEffect::kFaceTarget, BGSReferenceEffect::kAttachToCamera, BGSReferenceEffect::kInheritRotation, BGSReferenceEffect::Data, BGSReferenceEffect::Data::artObject, BGSReferenceEffect::Data::effectShader, BGSReferenceEffect::Data::flags, BGSReferenceEffect::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSReferenceEffect, TES: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1a2200, g_tes32303b8, kEffectMemoryContext, kNoDuration: GUESS(low)
#pragma once

#include "GameFunctions.h"

#include "../bscore/AutoMemContext.h"

class BGSReferenceEffect : public TESForm
{
public:
    enum Flag : std::uint32_t
    {
        kFaceTarget = 1 << 0,
        kAttachToCamera = 1 << 1,
        kInheritRotation = 1 << 2
    };

    struct Data
    {
        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
        std::uint32_t    flags;         // 10
    };

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");

class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_loadedCell, bool a_flag) const;  // compared callee: 0x1a2200
};

extern TES* g_tes32303b8;

// The allocation context the command runs the effect under.
constexpr std::uint32_t kEffectMemoryContext = 0x5F;

// The duration of an effect that is given none.
constexpr float kNoDuration = -1.0f;
