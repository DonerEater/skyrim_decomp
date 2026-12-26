// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSearch.h, CommonLibSSE-NG declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; the way a reference is read follows the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorSearch.h, whose headers state that licence; nothing in this file is adapted from them.
// CombatBehaviorSearchInvestigateDoor, CombatBehaviorSearchInvestigateDoor::LoadGame, AITimer, BGSLoadGameBuffer, BGSLoadGameBuffer::ReadFormID, ObjectRefHandle, NiPointer, CombatObject: from the merged header CombatBehaviorSearch.h and the headers it includes, labelled there
// TESForm, TESObjectREFR: EXE_RTTI STANDIN; the two classes of the image's checked cast, with only the members the compared code uses
// TESForm::LookupFormById, kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24); the names the merged units TempLoadGameBuffer_17a940.h and TempLoadGameBuffer_8a62a0.h use
// a_formId, kRefCountMask, TESObjectREFR::unk08, TESObjectREFR::refCount, formId, refr, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorSearch.h"

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupFormById(std::uint32_t a_formId);  // callee at 0x1e5860
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t refCount;     // 28
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// The low bits of the count word hold the number of references; the rest belongs to the handle.
constexpr std::uint32_t kRefCountMask = 0x3FF;

extern const ObjectRefHandle kNullHandle;  // data at 0x219e55c
