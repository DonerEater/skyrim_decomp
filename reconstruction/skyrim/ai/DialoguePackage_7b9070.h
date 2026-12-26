// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// DialoguePackage: EXE_RTTI STANDIN; a partial view
// TESPackage::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// DialoguePackage::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// RefHandle7b9070, CreateRefHandle7b9070, kRefCountMask7b9070: GUESS(low)
// BGSLoadGameBuffer, Function442b40, kNullHandle, TESForm, TESObjectREFR, BSHandleRefObject: from unmapped/support/FreeFunction_442b40.h and the headers it includes, labelled there
// a_buffer, a_out, a_reference, formID, handle, reference, unk000, unkE4, unkE8, unkEC, unkF0, unkF1, value: GUESS(low)
#pragma once

#include "../../unmapped/support/FreeFunction_442b40.h"

#include <cstddef>
#include <cstdint>

struct RefHandle7b9070
{
    std::uint32_t value;  // 00
};

void CreateRefHandle7b9070(RefHandle7b9070* a_out, TESObjectREFR* a_reference);  // callee at 0x17e640

// The references to an object are counted in the low ten bits.
constexpr std::uint32_t kRefCountMask7b9070 = 0x3FF;

class TESPackage
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x49d600

    std::uint8_t unk000[0xE4];  // 000
};

class DialoguePackage : public TESPackage
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x7b9070

    std::uint32_t unkE4;  // e4
    std::uint32_t unkE8;  // e8
    std::uint32_t unkEC;  // ec
    std::uint8_t  unkF0;  // f0
    std::uint8_t  unkF1;  // f1
};
static_assert(offsetof(DialoguePackage, unkE4) == 0xE4, "unkE4 offset");
