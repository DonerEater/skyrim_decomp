// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations, 2013 map symbol names, CrashLogger PDB names and sibling references through BSStorage and PersistenceVM).
// Code origin: original reconstruction using this project's BSStorage::ReadValue and PersistenceVM reference counting.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Record9cf2b0, ReadRecord9cf2b0, value, vm, a_record, a_storage: GUESS(low) STANDIN; a stored word and the VM retained by this record, owner unknown
// BSStorage, ReadValue, BSStorageDefs, ErrorCode, kNone: from bscore/BSStorage.h, labelled there
// SkyrimScript, PersistenceVM, g_skyrimVM, impl, IncRef, DecRef: from bsscript/PersistenceVM.h, labelled there
#pragma once

#include "../../bscore/BSStorage.h"
#include "../../bsscript/PersistenceVM.h"

// Partial view of the record read at 0x9cf2b0.
struct Record9cf2b0
{
    std::uint32_t value;             // 00
    SkyrimScript::PersistenceVM* vm;  // 08
};
static_assert(offsetof(Record9cf2b0, vm) == 0x08, "VM link offset");

bool ReadRecord9cf2b0(Record9cf2b0& a_record, BSStorage& a_storage);
