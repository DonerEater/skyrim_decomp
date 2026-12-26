// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout follows skyrim/ai/BGSProcedureUseMagicExecState_490860.h (open pull request 4546 at commit ec0ebcb349, same contributor, MIT); the load steps follow BGSProcedureShoutExecState_484e30, whose header credits its own models.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseMagicExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable and the spell cast sink is the base at 0x8; declared again because the merged headers of the class have no load function
// BGSProcedureUseMagicExecState::LoadGame, state, spell, casterHandle, castingSource, pendingCasts, loc20, loc28, proc30, unk10, unk18, unk40, unk48, unk54, unk58, kVersionWithCaster, kVersionWithState, kVersionWithCastingSource, kStateWithSpell, hasFirstLocation, hasSecondLocation, hasProcedure, typeName, location, a_buffer, a_context: GUESS(low); the member names of the merged units skyrim/ai/BGSProcedureUseMagicExecState_490620.h and unmapped/support/BGSProcedureUseMagicExecState_4906c0.h where they have one
// MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, only the base is declared
// IProcedureTreeExecState, IAIWorldLocation, CreateLocation, CreateState, ReadFormAs, LoadValue, LoadReferenceHandle17a940, BGSLoadGameBuffer, ObjectRefHandle, BSTEventSink: from the included headers, labelled there
#pragma once

#include "BGSProcedureShoutExecState_484e30.h"

class MagicItem : public TESForm
{
};

class BGSProcedureUseMagicExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    // The first versions of the save that have the handle of the caster, the two state values and the casting source.
    static constexpr std::uint8_t kVersionWithCaster = 11;
    static constexpr std::uint8_t kVersionWithState = 30;
    static constexpr std::uint8_t kVersionWithCastingSource = 44;
    // The state an older save gets when it names a spell.
    static constexpr std::uint32_t kStateWithSpell = 3;

    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x490a60

    std::uint32_t            unk10;          // 10
    std::uint32_t            state;          // 14
    std::uint32_t            unk18;          // 18
    IAIWorldLocation*        loc20;          // 20
    IAIWorldLocation*        loc28;          // 28
    IProcedureTreeExecState* proc30;         // 30
    MagicItem*               spell;          // 38
    std::uint32_t            unk40;          // 40
    ObjectRefHandle          casterHandle;   // 44
    ObjectRefHandle          unk48;          // 48
    std::uint32_t            castingSource;  // 4C
    std::int16_t             pendingCasts;   // 50
    std::uint32_t            unk54;          // 54
    std::uint64_t            unk58;          // 58
};
static_assert(offsetof(BGSProcedureUseMagicExecState, loc20) == 0x20, "BGSProcedureUseMagicExecState::loc20 offset");
static_assert(offsetof(BGSProcedureUseMagicExecState, casterHandle) == 0x44, "BGSProcedureUseMagicExecState::casterHandle offset");
static_assert(offsetof(BGSProcedureUseMagicExecState, unk54) == 0x54, "BGSProcedureUseMagicExecState::unk54 offset");
static_assert(sizeof(BGSProcedureUseMagicExecState) == 0x60, "the size the image's creator allocates");
