// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESPackage_498940::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage_498940, unk20, unk50, unk68, data30, data38, target, data48, conditions: GUESS(low) STANDIN
// PackageData_498940, PackageTarget_498940, unk00: GUESS(low) STANDIN
// TESCondition4a6d90, ClearAllConditions: from unmapped/support/TESCondition4a6d90.h, labelled there
// TESForm: from declarations/TESForm.h, labelled there
#pragma once

#include <cstdint>
#include "declarations/TESForm.h"
#include "unmapped/support/TESCondition4a6d90.h"

// An owned polymorphic package part.
struct PackageData_498940
{
    virtual ~PackageData_498940();
};

// An owned package target record.
struct PackageTarget_498940
{
    ~PackageTarget_498940();

    std::uint8_t unk00[0x18];  // 00
};

// A partial view of TESPackage.
struct TESPackage_498940 : public TESForm
{
    void ClearData() override;  // compared: 0x498940

    std::uint8_t unk20[0x10];              // 20
    PackageData_498940* data30;            // 30
    PackageData_498940* data38;            // 38
    PackageTarget_498940* target;          // 40
    PackageData_498940* data48;            // 48
    std::uint8_t unk50[0x10];              // 50
    TESCondition4a6d90 conditions;         // 60
    std::uint8_t unk68[0x78];              // 68
};
static_assert(sizeof(TESPackage_498940) == 0xE0, "TESPackage_498940 size");
