// Source exposure: mixed (the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing; community declarations; through the included headers, sibling decompilation code and sibling symbol-file names).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with types, constants and calls from the pinned image listing; the classes are in the merged unmapped/support/FreeFunction_a135b0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_1_f4.cpp:230
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicType: EXE_RTTI; the template argument in the table name of the registered functions
// BindBGSMusicTypeToScript: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// AddMusicTypeA1b020, RemoveMusicTypeA1b040, kText199bba8, kText18a648c, kText18a6498: GUESS(low)
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_a135b0.h"

class BGSMusicType;

extern const char kText199bba8[];  // the name of the script class
extern const char kText18a648c[];  // the name scripts call the first function by
extern const char kText18a6498[];  // the name scripts call the second function by

template <>
struct ReturnTypeId<void>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kNone;
};

// The two script functions, which put the music type into the playing music and take it out.
void AddMusicTypeA1b020(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, BGSMusicType* a_self);     // at 0xa1b020
void RemoveMusicTypeA1b040(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, BGSMusicType* a_self);  // at 0xa1b040

void BindBGSMusicTypeToScript(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);
