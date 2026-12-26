// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188 (names only; CC0-1.0)
// TESPackage: EXE_RTTI; partial view up to the owner, the slot count is that of its virtual table
// TESPackage::packData, TESPackage::data, TESPackage::packLoc, TESPackage::packTarg, TESPackage::idleCollection, TESPackage::packSched, TESPackage::packConditions, TESPackage::combatStyle, TESPackage::ownerQuest, PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, PackageSchedule, psData, TESCondition, TESCondition::head, TESConditionItem, TESPackageData, PackageLocation, PackageTarget, BGSIdleCollection, TESCombatStyle, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h
// PACK_SCHED_DATA, month, dayOfWeek, date, hour, minute, duration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_PROCEDURE_TYPE, kFollow, kAccompany: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::iOwnerQuestID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk07, unk05, unk2C, unk5C, Unk_3B to Unk_3F: GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

class BGSIdleCollection;
class PackageLocation;
class PackageTarget;
class TESCombatStyle;
class TESPackageData;
class TESQuest;
struct TESConditionItem;

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kAccompany = 7
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;              // 00
    PACKAGE_PROCEDURE_TYPE packType;               // 04
    std::uint8_t           interruptOverrideType;  // 05
    std::uint8_t           maxSpeed;               // 06
    std::uint8_t           unk07;                  // 07
    std::uint16_t          foBehaviorFlags;        // 08
    std::uint16_t          packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

struct PACK_SCHED_DATA
{
    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::uint8_t unk05[3];   // 05
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    PACK_SCHED_DATA psData;  // 00
};

class TESCondition
{
public:
    TESConditionItem* head;  // 00
};

// Something an actor can be told to do.
class TESPackage : public TESForm
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F();

    PACKAGE_DATA       packData;        // 20
    std::uint32_t      unk2C;           // 2C
    TESPackageData*    data;            // 30
    PackageLocation*   packLoc;         // 38
    PackageTarget*     packTarg;        // 40
    BGSIdleCollection* idleCollection;  // 48
    PackageSchedule    packSched;       // 50
    std::uint32_t      unk5C;           // 5C
    TESCondition       packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    // The owner is a form id until the package is initialized.
    union
    {
        TESQuest*     ownerQuest;     // 70
        std::uint32_t iOwnerQuestID;  // 70
    };
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage::ownerQuest offset");
