// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; CrashLogger PDB names through the shared headers).
// Code origin: declarations only; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:379
// TESPackage, packData, TESPackage::data, packLoc, packTarg, idleCollection, packSched, packConditions, combatStyle, ownerQuest, onBegin, onEnd, onChange, procedureType, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, kMustComplete, PACKAGE_PROCEDURE_TYPE, kAlarm, kTrespass, kSpectator, kMovementBlocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageData, PackageTarget, targType, target, PackageTarget::value, BGSIdleCollection, PackageSchedule, psData, PACK_SCHED_DATA, month, dayOfWeek, date, hour, minute, duration, TESCondition, TESConditionItem, TESCondition::head, PackageEventAction, idle, PackageEventAction::type, PackageEventAction::topic, TopicData, TopicData::type, TopicData::topic, TESIdleForm, TESTopic, TESCombatStyle, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PackageTarget::~PackageTarget, PackageSchedule::~PackageSchedule, TESCondition::~TESCondition, PackageEventAction::~PackageEventAction, ClearAllConditions: GUESS(low); the destructors the function at 0x496dd0 calls on these members, and the name the merged unmapped/support/TESCondition4a6d90.h gives the last one
// CreatePackage, CalculateProcedureType, CopyAllFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_packageType, a_owner, a_other, unk01, unk02, unk04, unk07, unk0C, unk14, unk2C, unk5C: GUESS(low)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_180a90.h"
#include "PackageLocation_496dd0.h"

class Actor;

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

// Partial view: the members are left out.
class BGSIdleCollection : public BaseFormComponent
{
public:
    ~BGSIdleCollection() override;  // 00
};

// What a package is aimed at.
class PackageTarget
{
public:
    ~PackageTarget();  // callee at 0x4a5a20

    std::int8_t   targType;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    std::uint32_t unk04;     // 04
    TESForm*      target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// Only the values the units use are listed; a package's data stores the type in one byte.
enum PACKAGE_PROCEDURE_TYPE : std::uint32_t
{
    kAlarm = 21,
    kTrespass = 23,
    kSpectator = 24,
    kMovementBlocked = 36
};

struct PACKAGE_DATA
{
    static constexpr std::uint32_t kMustComplete = 1 << 2;

    std::uint32_t packFlags;              // 00
    std::uint8_t  packType;               // 04
    std::uint8_t  interruptOverrideType;  // 05
    std::uint8_t  maxSpeed;               // 06
    std::uint8_t  unk07;                  // 07
    std::uint16_t foBehaviorFlags;        // 08
    std::uint16_t packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// When a package runs.
struct PACK_SCHED_DATA
{
    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    ~PackageSchedule();  // callee at 0x4a56c0

    PACK_SCHED_DATA psData;  // 00
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

struct TESConditionItem;

class TESCondition
{
public:
    ~TESCondition();         // callee at 0x4a6810
    void ClearAllConditions();  // callee at 0x4a6d90

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class TESIdleForm;
class TESTopic;
class TESCombatStyle;
class TESQuest;

class PackageEventAction
{
public:
    ~PackageEventAction();  // callee at 0x4a2380

    struct TopicData
    {
        std::uint32_t type;   // 00
        std::uint32_t unk04;  // 04
        TESTopic*     topic;  // 08
    };

    TESIdleForm*  idle;   // 00
    std::uint32_t type;   // 08
    std::uint32_t unk0C;  // 0C
    TopicData     topic;  // 10
};
static_assert(sizeof(PackageEventAction) == 0x20, "PackageEventAction size");

// What an actor is told to do, where, when and at what.
class TESPackage : public TESForm
{
public:
    ~TESPackage() override;  // 00, the function at 0x496dd0

    static TESPackage* CreatePackage(PACKAGE_PROCEDURE_TYPE a_packageType);  // callee at 0x496a80
    void               CalculateProcedureType(Actor* a_owner);               // callee at 0x49c530
    void               CopyAllFlags(const TESPackage* a_other);              // callee at 0x496fb0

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
    TESQuest*          ownerQuest;      // 70
    PackageEventAction onBegin;         // 78
    PackageEventAction onEnd;           // 98
    PackageEventAction onChange;        // B8
    std::uint32_t      procedureType;   // D8
    std::uint32_t      refCount;        // DC
};
static_assert(offsetof(TESPackage, onChange) == 0xB8, "TESPackage::onChange offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
