// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the script types come from the included header of 0x9cf6e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WritePapyrusLog2, whose naming step follows the cited f4_decomp file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_c_f4.cpp:144 (FormObjectNameCallback::operator(), the same naming step)
// WritePapyrusLog2: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSBaseAlias: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// kAliasTypeID, a_alias, a_message, a_vm, a_stackId, a_severity: GUESS(low); CommonLibSSE-NG gives BGSBaseAlias this script type id
#pragma once

#include "FreeFunction_9cf6e0.h"

class BGSBaseAlias;

constexpr VMTypeID kAliasTypeID = 0x8B;

void WritePapyrusLog2(BGSBaseAlias* a_alias, const char* a_message, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // compared: 0x9cf840
