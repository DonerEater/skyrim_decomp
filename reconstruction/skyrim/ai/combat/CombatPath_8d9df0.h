// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; one name from the fo4-private sibling through the included CombatAreaReference_80f0b0.h).
// Code origin: from the pinned image listing; the stand-ins and the inline helpers come from CombatAreaReference_80f0b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath: EXE_RTTI
// Actor, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls 0x17e4b0 CreateRefHandleId
// CombatPath::LoadGame, CombatPath::actorHandle, CombatPath::unk14, CombatPath::unk18, CombatPath::unk1C, CombatPath::unk20, CombatPath::unk28, CombatPath::unk30, a_out, a_ref, saveBuffer: GUESS(low)
// CombatObject, NiRefObject, BGSLoadGameBuffer, LoadFormID, AITimer, MakeHandle: from skyrim/ai/combat/CombatAreaReference_80f0b0.h, labelled there
// NiPointer, ActorHandle: from skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaReference_80f0b0.h"

class Actor : public TESObjectREFR
{
};

void CreateRefHandle(ActorHandle& a_out, Actor* a_ref);  // compared callee: 0x17e4b0

// The merged CombatPath_8d9ca0.h declares the class without its bases and members.
class CombatPath : public CombatObject
{
public:
    void LoadGame(BGSLoadGameBuffer* saveBuffer) override;  // compared: 0x8d9df0

    ActorHandle             actorHandle;  // 10
    std::uint32_t           unk14;        // 14
    std::uint32_t           unk18;        // 18
    float                   unk1C;        // 1C
    AITimer                 unk20;        // 20
    AITimer                 unk28;        // 28
    NiPointer<CombatObject> unk30;        // 30
};
static_assert(offsetof(CombatPath, actorHandle) == 0x10, "CombatPath::actorHandle offset");
static_assert(offsetof(CombatPath, unk1C) == 0x1C, "CombatPath::unk1C offset");
static_assert(offsetof(CombatPath, unk28) == 0x28, "CombatPath::unk28 offset");
static_assert(offsetof(CombatPath, unk30) == 0x30, "CombatPath::unk30 offset");
