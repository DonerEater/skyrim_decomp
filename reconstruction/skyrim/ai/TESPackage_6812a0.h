// Source exposure: mixed (community headers; the pinned image listing; sibling sources; CrashLogger PDB names).
// Code origin: declarations after the sources named in the labels; SetPackFlag is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESPackage::SetPackFlag from the cited file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:474
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:339 (QualifyAsCurrentPackage and InitializeChosenPackage; names only)
// TESPackage, PACKAGE_DATA, packFlags, GeneralFlag, kMustComplete, packData, procedureType, PACKAGE_PROCEDURE_TYPE, kPackage, TESCustomPackageData, a_type, a_set: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetPackFlag, QualifyAsCurrentPackage, InitializeChosenPackage, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that 0x49d800 is QualifyAsCurrentPackage and 0x49db00 InitializeChosenPackage is a guess: the sibling body of CalculateCurrentScenePackage calls them for the same steps
// CreatePackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged skyrim/ai/ActorProcess_6f3370.h names it
// GetCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function49f730, Function49f880, a_flag, kPackFlag1, kPackFlag5, unk024: GUESS(low)
// TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_2e1810.h"

class Actor;

struct PACKAGE_PROCEDURE_TYPE
{
    enum Type : std::uint32_t
    {
        kPackage = 18
    };
};

struct PACKAGE_DATA
{
    enum GeneralFlag : std::uint32_t
    {
        kPackFlag1 = 1 << 1,
        kMustComplete = 1 << 2,
        kPackFlag5 = 1 << 5
    };

    std::uint32_t packFlags;  // 0
};

// Partial view: only the two callees; its base and its members are left out.
class TESCustomPackageData
{
public:
    void Function49f730();  // callee at 0x49f730; guess: builds the procedure tree of the wait for dialogue
    void Function49f880();  // callee at 0x49f880; guess: fills in the data of that package
};

class TESPackage : public TESForm
{
public:
    static TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80
    TESCustomPackageData* GetCustomPackageData() const;      // callee at 0x499c10

    bool QualifyAsCurrentPackage(Actor* apActor);             // callee at 0x49d800
    void InitializeChosenPackage(Actor* apActor);             // callee at 0x49db00

    // Sets or clears flags of the package.
    void SetPackFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            packData.packFlags |= a_flag;
        } else {
            packData.packFlags &= ~a_flag;
        }
    }

    PACKAGE_DATA packData;        // 20
    std::uint8_t unk024[0xB4];    // 24
    std::uint32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
