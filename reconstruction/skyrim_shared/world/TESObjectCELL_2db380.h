// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; project cell units).
// Code origin: original reconstruction from the pinned image listing; the visitor shape follows the cell unit TESObjectCELL_2c4f50 of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::references, TESObjectREFR, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::EnterReferenceListLock, TESObjectCELL::ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::FindReference2db380, ReferenceTable, ReferenceTable::entries, ReferenceTable::unk00, TESObjectCELL::unk00, searchedForm, skipDeleted: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReferenceEntries_2dba60.h"

// The reference set of a cell; its entry storage starts eight bytes in.
struct ReferenceTable
{
    std::uint64_t unk00;
    // 08
    ReferenceEntries entries;
};
static_assert(0x30 == sizeof(ReferenceTable), "the reference table spans 0x30 bytes");

class TESObjectCELL
{
public:
    void EnterReferenceListLock();
    void ExitReferenceListLock();

    TESObjectREFR* FindReference2db380(TESForm* searchedForm, bool skipDeleted);

    std::uint8_t unk00[0x88];
    // 88
    ReferenceTable references;
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference table sits at 0x88");
