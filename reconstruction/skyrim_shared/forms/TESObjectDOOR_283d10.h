// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_o2.cpp:79
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315bb0.cpp:79 resembles REFR_LOCK::IsLocked (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_a_f5_mnipoint3ops.cpp:291 resembles TESRace::GetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectDOOR::CalculateDoFavor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_o2.cpp (CC0-1.0).
// TESObjectDOOR, TESObjectDOOR::CalculateDoFavor, TESObjectREFR, TESObjectREFR::GetLock, TESObjectREFR::IsAnOwner, AIProcess, Actor, PlayerCharacter, ActorValueOwner, ActorValueOwner::GetActorValue, IsLocked, kFavors, kRefuse, kMoralRefusal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK, baseLevel, key, flags, kLocked, currentProcess, kLockpicking, TESRace, race, DoorTeleportData, LOCK_LEVEL, kRequiresKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ProcessGreet, Actor::HasObjects, DIALOGUE_TYPE, DIALOGUE_SUBTYPE, PACKAGE_OBJECT_TYPE, GetTeleport: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_player3230778, g_lockpick31df2b0, kMaxMoralityMult, unk000, unk0C0, kCannotOpenDoorsBit, unk100, a_arg4, a_arg6, a_arg7, a_arg8, a_arg9, actorValues, raceFlags, kAnyObject, a_owned, a_moralityMult: GUESS(low)
// GetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_useFaction, a_requiresOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/forms/TESBoundObject_1df750.h"

class Actor;
class BGSDialogueBranch;
class DoorTeleportData;

enum class LOCK_LEVEL : std::int32_t
{
    kRequiresKey = 5
};

enum class DIALOGUE_TYPE : std::uint32_t
{
    kFavors = 4
};

enum class DIALOGUE_SUBTYPE : std::uint32_t
{
    kRefuse = 0x11,
    kMoralRefusal = 0x13
};

enum class PACKAGE_OBJECT_TYPE : std::uint32_t
{
    kAnyObject = 0
};

enum class ActorValue : std::uint32_t
{
    kLockpicking = 0xE
};

// The lock of a door or a container.
struct REFR_LOCK
{
    enum Flag : std::uint8_t
    {
        kLocked = 1 << 0
    };

    bool IsLocked() const { return (flags & kLocked) != 0; }

    LOCK_LEVEL   GetLockLevel(const TESObjectREFR* a_ref) const;  // callee at 0x180c10
    std::int32_t GetLevel(const TESObjectREFR* a_ref) const;      // callee at 0x180cd0

    std::uint8_t    baseLevel;  // 00
    TESBoundObject* key;        // 08
    std::uint8_t    flags;      // 10
};
static_assert(offsetof(REFR_LOCK, flags) == 0x10, "flags offset");

// Partial views: only what the compared function reads or calls is declared.
class TESObjectREFR
{
public:
    REFR_LOCK* GetLock() const;  // callee at 0x301360
    DoorTeleportData* GetTeleport() const;  // callee at 0x301090
    bool       IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner) const;  // callee at 0x300cf0
};

class AIProcess
{
public:
    // Lets the actor say a line of the given kind. callee at 0x6f45c0
    bool ProcessGreet(
        Actor*             a_actor,
        DIALOGUE_TYPE      a_type,
        DIALOGUE_SUBTYPE   a_subType,
        TESObjectREFR*     a_target,
        BGSDialogueBranch* a_branch,
        bool               a_arg6,
        bool               a_arg7,
        bool               a_arg8,
        bool               a_arg9);
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(ActorValue a_value) const;  // 01
};

class TESRace
{
public:
    bool GetFlag(std::uint32_t a_bit) const { return (raceFlags >> a_bit) & 1; }

    std::uint32_t unk000[66];  // 000
    std::uint32_t raceFlags;   // 108
};
static_assert(offsetof(TESRace, raceFlags) == 0x108, "raceFlags offset");

class Actor : public TESObjectREFR
{
public:
    // Whether the actor carries at least a_count of the object. callee at 0x68be80
    bool HasObjects(
        TESBoundObject*      a_object,
        PACKAGE_OBJECT_TYPE  a_type,
        std::int32_t         a_count,
        std::uint32_t        a_arg4,
        PACKAGE_OBJECT_TYPE& a_matched) const;

    std::uint64_t   unk000[23];      // 000
    ActorValueOwner actorValues;     // 0B8
    std::uint64_t   unk0C0[7];       // 0C0
    AIProcess*      currentProcess;  // 0F8
    std::uint64_t   unk100[31];      // 100
    TESRace*        race;            // 1F8
};
static_assert(offsetof(Actor, actorValues) == 0xB8, "actorValues offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

// Partial view: the components after the base are not used here.
class TESObjectDOOR : public TESBoundObject
{
public:
    bool CalculateDoFavor(Actor* a_actor, bool a_owned, TESObjectREFR* a_ref, float a_moralityMult) override;  // 4D
};

// Partial view: the bases after Actor and the members are not used here.
class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern TESBoundObject* g_lockpick31df2b0;
