// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the sibling TESPackage::IsTargetAtLocation (f4blk_140710000_c_f2.cpp:121); its closer counterpart (f4blk_140710000_c_f5.cpp:198) was read after the match, names from it are labelled; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_f2.cpp:121
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_f5.cpp:198
// TESPackage: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases from the run-time type information, members from the community headers
// TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, TESPackage::packData, TESPackage::data, TESPackage::packLoc, TESPackage::packTarg, TESPackage::idleCollection, TESPackage::packSched, TESPackage::packConditions, TESPackage::combatStyle, TESPackage::ownerQuest, TESPackage::onBegin, TESPackage::onEnd, TESPackage::onChange, TESPackage::procedureType, TESPackage::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_DATA::interruptOverrideType, PACKAGE_DATA::maxSpeed, PACKAGE_DATA::foBehaviorFlags, PACKAGE_DATA::packageSpecificFlags, PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kInGameDialogue, PackageTarget, PackageTarget::targType, PackageTarget::target, PackageTarget::value, PACK_SCHED_DATA, PACK_SCHED_DATA::month, PACK_SCHED_DATA::dayOfWeek, PACK_SCHED_DATA::date, PACK_SCHED_DATA::hour, PACK_SCHED_DATA::minute, PACK_SCHED_DATA::duration, PackageSchedule, PackageSchedule::psData, PackageEventAction, PackageEventAction::TopicData, TopicData::type, TopicData::topic, PackageEventAction::idle, PackageEventAction::type, PackageEventAction::topic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::IsTargetAtSecondLocation, TESPackage::GetLocationWorld, TESPackage::GetLocationCell, TESPackage::GetSecondLocationCoord, TESPackage::GetSecondLocationReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_radius: GUESS(low)
// IsSameSpace, a_cell, a_world, a_otherCell, a_otherWorld: GUESS(low); f4blk_140710000_c_f5.cpp:198, read after the match, has the same steps written out
// TESPackageData: EXE_RTTI STANDIN
// PrimaryData, PrimaryData::primary, DialogueData, DialogueData::first, DialogueData::second, WeaponData, WeaponData::value: STANDIN GUESS(low); from the merged unit skyrim/ai/TESPackage_4972b0.cpp
// PACKAGE_PROCEDURE_TYPE::kFollow, PACKAGE_PROCEDURE_TYPE::kEat, PACKAGE_PROCEDURE_TYPE::kUseItemAt, PACKAGE_PROCEDURE_TYPE::kAmbush, PACKAGE_PROCEDURE_TYPE::kDialogue, PACKAGE_PROCEDURE_TYPE::kUseWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::GetProcedureDataPointer: GUESS(low); as in the merged unit skyrim/ai/TESPackage_4972b0.h; the pointer is the location of the package
// TESPackage::GetLocationRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit skyrim/ai/TESPackage_49e750.h has the same name
// g_minLocationRadius: GUESS(low); as in the merged skyrim/ai/ObjectListItem_450e00.h
// Setting450e00: declared and labelled in the included header
// TESPackage::unk2C, TESPackage::unk5C, PACKAGE_DATA::unk07, PackageTarget::unk01, PackageTarget::unk02, PackageTarget::unk14, PACK_SCHED_DATA::unk05, PACK_SCHED_DATA::unk06, PACK_SCHED_DATA::unk07, PackageEventAction::unk0C, TopicData::unk04: GUESS(low); named by offset
// PackageLocation, IAIWorldLocationHandle: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases from the run-time type information
// IAIWorldLocationHandle::AllocateLocation, IAIWorldLocationHandle::GetAsPackageLocation, IAIWorldLocationHandle::IsRefAtLocation, IAIWorldLocation, AIWorldLocationContext, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::IsRefAtLocationTrigger: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefrPointer, a_packageOwner, a_refInsideTrigger: GUESS(low)
// TESForm, TESObjectCELL, TESObjectREFR, Actor, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: declared and labelled in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_2_f4.cpp:352 (PackageTarget, TESPackage)
#pragma once

#include "../../bsmain/Setting450e00.h"
#include "../../bsscript/Actor_6c5220.h"

struct AIWorldLocationContext;
class BGSIdleCollection;
class IAIWorldLocation;
class PackageLocation;
class TESCombatStyle;
class TESIdleForm;
class TESConditionItem;
class TESQuest;
class TESTopic;

// Holds the reference a handle names for as long as it lives.
using RefrPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                          // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;    // 01
    virtual PackageLocation*        GetAsPackageLocation();                                     // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

// Where a package is to be done (partial view: the members are left out).
class PackageLocation : public IAIWorldLocationHandle
{
public:
    ~PackageLocation() override;                                                             // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;    // 01
    PackageLocation* GetAsPackageLocation() override;                                        // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;  // 03

    // True when the location is an activator that can hold references; then also tells whether the reference is inside it.
    bool IsRefAtLocationTrigger(Actor* a_packageOwner, TESObjectREFR* a_ref, bool& a_refInsideTrigger) const;  // callee at 0x4a4de0
};

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEat = 3,
    kUseItemAt = 8,
    kAmbush = 9,
    kDialogue = 15,
    kUseWeapon = 16,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;              // 00
    PACKAGE_PROCEDURE_TYPE packType;               // 04
    std::int8_t            interruptOverrideType;  // 05
    std::uint8_t           maxSpeed;               // 06
    std::uint8_t           unk07;                  // 07
    std::uint16_t          foBehaviorFlags;        // 08
    std::uint16_t          packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

// Three kinds of package data that keep a location, each at its own place.
struct PrimaryData : TESPackageData
{
    void* primary;  // 08
};

struct DialogueData : TESPackageData
{
    std::uint64_t unk08;   // 08
    void*         first;   // 10
    void*         second;  // 18
};

struct WeaponData : TESPackageData
{
    std::uint64_t unk08;  // 08
    void*         value;  // 10
};

// What a package is after.
class PackageTarget
{
public:
    std::int8_t   targType;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    void*         target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

struct PACK_SCHED_DATA
{
    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::uint8_t unk05;      // 05
    std::uint8_t unk06;      // 06
    std::uint8_t unk07;      // 07
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    PACK_SCHED_DATA psData;  // 00
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

class PackageEventAction
{
public:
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

class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);                      // 3B
    virtual bool IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5);  // 3C
    virtual bool IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2);                                        // 3D
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);                                        // 3E
    virtual bool IsPackageOwner(Actor* a_actor);                                                                 // 3F

    bool IsTargetAtSecondLocation(Actor* a_actor, float a_radius);  // compared: 0x49c240

    // The location that the data of this kind of package keeps, or null. The body follows the merged unit
    // skyrim/ai/TESPackage_4972b0.cpp, which compares it.
    // noinline: own body at 0x497530, compared by that unit; the image calls it out of line from here
    __declspec(noinline) void* GetProcedureDataPointer() const
    {
        if (data) {
            const auto type = packData.packType;
            if (type == PACKAGE_PROCEDURE_TYPE::kDialogue || type == PACKAGE_PROCEDURE_TYPE::kInGameDialogue) {
                return static_cast<DialogueData*>(data)->second;
            }
            if ((type >= PACKAGE_PROCEDURE_TYPE::kFollow && type <= PACKAGE_PROCEDURE_TYPE::kEat) || (type >= PACKAGE_PROCEDURE_TYPE::kUseItemAt && type <= PACKAGE_PROCEDURE_TYPE::kAmbush)) {
                return static_cast<PrimaryData*>(data)->primary;
            }
            if (type == PACKAGE_PROCEDURE_TYPE::kUseWeapon) {
                return static_cast<WeaponData*>(data)->value;
            }
        }
        return nullptr;
    }

    TESWorldSpace* GetLocationWorld(Actor* a_actor);     // callee at 0x499cf0
    TESObjectCELL* GetLocationCell(Actor* a_actor);      // callee at 0x499f50
    NiPoint3       GetSecondLocationCoord(Actor* a_actor);     // callee at 0x49ad10
    TESObjectREFR* GetSecondLocationReference(Actor* a_actor); // callee at 0x49b050
    std::uint32_t  GetLocationRadius();                  // callee at 0x49e750

    PACKAGE_DATA       packData;        // 20
    std::uint32_t      unk2C;           // 2C
    TESPackageData*    data;            // 30
    PackageLocation*   packLoc;         // 38
    PackageTarget*     packTarg;        // 40
    BGSIdleCollection* idleCollection;  // 48
    PackageSchedule    packSched;       // 50
    std::uint32_t      unk5C;           // 5C
    TESConditionItem*  packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    TESQuest*          ownerQuest;      // 70
    PackageEventAction onBegin;         // 78
    PackageEventAction onEnd;           // 98
    PackageEventAction onChange;        // B8
    std::int32_t       procedureType;   // D8
    std::uint32_t      refCount;        // DC
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// The game setting with the radius that counts when a package names none.
extern Setting450e00 g_minLocationRadius;  // data at 0x20a0278
