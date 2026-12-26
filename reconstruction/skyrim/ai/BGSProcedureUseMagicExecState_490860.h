// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureAcquireExecState_45e700 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseMagicExecState: EXE_RTTI STANDIN; the compared function is slot 6 of the vftable and the spell cast sink is the base at 0x8; declared again because the merged headers of the class have no save function or bring in a second definition of the handle types
// IAIWorldLocation: EXE_RTTI STANDIN; declared again because skyrim/ai/IAIWorldLocation.h and BGSPackageDataLocationWrapper_44e3c0.h have none of the slots used here
// IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame: GUESS(low); slots 0x13 and 0x14, the second as in the merged unit skyrim/ai/BGSAIWorldLocationRefRadius_448760.h
// IAIWorldLocation::Slot01 to IAIWorldLocation::Slot12: GUESS(low); virtual slots whose names are unknown
// Function639b90, a_text, a_flags: GUESS(low); the callee at 0x639b90, a free function here because the merged buffer class does not declare it; the merged unit skyrim_shared/forms/TESActorBase_3b0550 passes it a text too
// IProcedureTreeExecState, BSTEventSink, BGSSaveGameBuffer, TESForm, ObjectRefHandle: from bscore/BSTEventSink.h, skyrim/ai/BGSProcedureAcquireExecState_45e700.h and skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// TESSpellCastEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration
// BGSProcedureUseMagicExecState::SaveGame, BGSProcedureUseMagicExecState::state, BGSProcedureUseMagicExecState::spell, BGSProcedureUseMagicExecState::casterHandle, BGSProcedureUseMagicExecState::castingSource, BGSProcedureUseMagicExecState::pendingCasts, loc20, loc28, proc30, unk10, unk18, unk40, unk48, unk54, unk58, a_buffer, a_context, hasFirstLocation, hasSecondLocation, hasProcedure, handle: GUESS(low); the member names of the merged units BGSProcedureUseMagicExecState_490620.h and _4906c0.h where they have one
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "BGSProcedureAcquireExecState_45e700.h"

// Presumably writes a text to the save.
void Function639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual const char* const& GetTypeName();            // 13
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 14
};

struct TESSpellCastEvent;

class BGSProcedureUseMagicExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x490860

    std::uint32_t            unk10;          // 10
    std::uint32_t            state;          // 14
    std::uint32_t            unk18;          // 18
    IAIWorldLocation*        loc20;          // 20
    IAIWorldLocation*        loc28;          // 28
    IProcedureTreeExecState* proc30;         // 30
    TESForm*                 spell;          // 38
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
