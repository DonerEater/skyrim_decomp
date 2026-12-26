// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; sibling symbol map; community headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_9_f4.cpp:255
// PathingLockData, BSPathingLockData, TESObjectDOOR: EXE_RTTI; bases, slots and which slots are pure come from the class tables
// CanTraverse, hActor, LockData, bRespectMinUse, GetActorBase, GetMinUseDoor, fMinimalUsePathingCostSC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoorLock, DoorLock::SetFromDoorRef, DoorLock::CanActorUnlockDoorLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the constructor and SetFromDoorRef are merged under neutral names in unmapped/support/Obj267820.h, whose layout is used here, and FreeFunction_267920.h
// ActorLockData, ActorLockData::ActorLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// pActorBase, pKey1, pKey2, pOtherKeysA, TESKey: SYMBOLS(fo4-pdb); as in the merged skyrim_shared/actors/ActorLockData_268420.h
// uiOtherKeyCount: GUESS(low); as in that header
// Setting450e00: declared and labelled in the included header
// Function283170, Function4e2590, Function4e26a0, Func6_14047E840, SaveGame, BSPathingStreamWrite: GUESS(low); named as in the merged units of those addresses
// Slot05, BSPathingStreamRead, a_door, a_cost, a_actor, a_lockData, a_crime, a_rhs, a_stream: GUESS(low)
// DoorLock::unk00 to unk40: GUESS(low)
// PathingDoor: from PathingDoor_4e1950.h; TESObjectREFR, Actor, TESBoundObject, BSTSmartPointer: from bsscript/Actor_6c5220.h; TESActorBase, TESBoundAnimObject: from bsscript/Actor_6ad970.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 (GetActorBase, its name and its one-line body)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting450e00.h"
#include "PathingDoor_4e1950.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../../bsscript/Actor_6c5220.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
class TESKey;

// The base object of a placed door (partial view, its own bases and members are left out).
class TESObjectDOOR : public TESBoundAnimObject
{
public:
    bool Function283170() const;  // callee at 0x283170
};

// Whether this is a door that is meant to be used as little as possible.
inline bool TESObjectREFR::GetMinUseDoor() const
{
    const TESBoundObject* const base = data.objectReference;
    return base && base->formType == FormType::Door && static_cast<const TESObjectDOOR*>(base)->Function283170();
}

inline TESActorBase* Actor::GetActorBase() const { return static_cast<TESActorBase*>(data.objectReference); }

// What decides which locks an actor can open: the base of the actor and its keys.
class ActorLockData
{
public:
    explicit ActorLockData(Actor* a_actor);                  // callee at 0x268210
    ~ActorLockData();                                        // callee at 0x268280
    ActorLockData& operator=(const ActorLockData& a_rhs);    // callee at 0x2682f0

    TESActorBase* pActorBase;       // 00
    TESKey*       pKey1;            // 08
    TESKey*       pKey2;            // 10
    TESKey**      pOtherKeysA;      // 18
    std::uint8_t  uiOtherKeyCount;  // 20
};
static_assert(sizeof(ActorLockData) == 0x28, "ActorLockData size");

// The lock of a door, collected from the door and what it belongs to.
class DoorLock
{
public:
    DoorLock();                                // callee at 0x267820
    void SetFromDoorRef(TESObjectREFR* a_door);  // callee at 0x267920
    bool CanActorUnlockDoorLock(const ActorLockData& a_lockData, TESObjectREFR* a_door, bool& a_crime) const;  // callee at 0x267e80

    std::uint8_t  unk00;  // 00
    void*         unk08;  // 08
    std::uint8_t  unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    void*         unk20;  // 20
    void*         unk28;  // 28
    void*         unk30;  // 30
    std::int32_t  unk38;  // 38
    void*         unk40;  // 40
};
static_assert(sizeof(DoorLock) == 0x48, "DoorLock size");

// The setting with the cost of a door that is meant to be used as little as possible.
extern Setting450e00 fMinimalUsePathingCostSC;  // data at 0x20d3dc0

// What a path search knows about the locks its traveller can pass.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();                                                                   // 00
    virtual std::uint32_t Function4e2590() = 0;                                                     // 01
    virtual bool          CanTraverse(const BSTSmartPointer<BSPathingDoor>& a_door, float& a_cost) = 0;  // 02
    virtual bool          Function4e26a0(const BSTSmartPointer<BSPathingDoor>& a_door) = 0;         // 03
    virtual void          SaveGame(BSPathingStreamWrite* a_stream) = 0;                             // 04
    virtual void          Slot05(BSPathingStreamRead* a_stream) = 0;                                // 05
};
static_assert(sizeof(BSPathingLockData) == 0x10, "BSPathingLockData size");

class PathingLockData : public BSPathingLockData
{
public:
    ~PathingLockData() override;                                                                    // 00
    std::uint32_t            Function4e2590() override;                                             // 01
    bool                     CanTraverse(const BSTSmartPointer<BSPathingDoor>& a_door, float& a_cost) override;  // 02; compared: 0x4e26d0
    bool                     Function4e26a0(const BSTSmartPointer<BSPathingDoor>& a_door) override;  // 03
    void                     SaveGame(BSPathingStreamWrite* a_stream) override;                     // 04
    void                     Slot05(BSPathingStreamRead* a_stream) override;                        // 05
    virtual PathingLockData* Func6_14047E840();                                                     // 06

    ActorHandle   hActor;           // 10
    ActorLockData LockData;         // 18
    bool          bRespectMinUse;   // 40
};
static_assert(offsetof(PathingLockData, LockData) == 0x18, "PathingLockData::LockData offset");
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");
