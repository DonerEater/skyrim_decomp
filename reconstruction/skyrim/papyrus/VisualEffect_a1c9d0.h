// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script machine comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::VisualEffect, papyrus::VisualEffect::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSReferenceEffect, BGSArtObject, TESEffectShader, TESObjectREFR, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this native needs
// BGSReferenceEffect::artObject, BGSReferenceEffect::effectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG keeps both in a nested data struct
// ProcessLists::MarkModelEffectsFinished, ProcessLists::MarkShaderEffectsFinished: GUESS(low); the names of the accepted units at 0x785420 and 0x785310
// BGSReferenceEffect::unk00, g_processLists219e570, kText199c5d0, a_vm, a_stackId, a_self, a_ref, a_artObject, a_shader: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Keyword_a16010.h"

class BGSArtObject;
class TESEffectShader;

// A visual effect form: the model and the shader it puts on a reference.
class BGSReferenceEffect
{
public:
    std::uint8_t     unk00[0x20];   // 00
    BGSArtObject*    artObject;     // 20
    TESEffectShader* effectShader;  // 28
};
static_assert(offsetof(BGSReferenceEffect, effectShader) == 0x28, "BGSReferenceEffect::effectShader offset");

class ProcessLists
{
public:
    // Ends the model effects of one kind on the reference; callee at 0x785420.
    void MarkModelEffectsFinished(TESObjectREFR* a_ref, BGSArtObject* a_artObject);
    // Ends the shader effects of one kind on the reference; callee at 0x785310.
    void MarkShaderEffectsFinished(TESObjectREFR* a_ref, TESEffectShader* a_shader);
};

extern ProcessLists* g_processLists219e570;

// The error for a missing reference.
extern const char kText199c5d0[];

namespace papyrus
{
    // The natives of the VisualEffect script.
    class VisualEffect
    {
    public:
        static void Stop(VM* a_vm, std::uint32_t a_stackId, BGSReferenceEffect* a_self, TESObjectREFR* a_ref);
    };
}
