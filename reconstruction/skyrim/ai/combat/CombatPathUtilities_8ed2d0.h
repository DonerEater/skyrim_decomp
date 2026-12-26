// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling sources; solved units of this project).
// Code origin: declarations from run-time type information, merged units and the cited sibling file, checked against the pinned image listing
// Adapted bodies: CombatPathT, from the merged skyrim_shared/actors/Character_8ed500.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1216 (CombatPathRequestMultiGoal)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1276 (CombatPathUtilities::CreatePath)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401acc00.cpp:215 resembles ItemAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatPath, CombatPathT, CombatPathRequestWeightedMultiGoal, CombatPathDestinationRefs, CombatPathingRequest, CombatPathingRequestMultiGoal: STANDIN EXE_RTTI
// CombatPathUtilities, CombatPathUtilities::CreatePath, apActor, arReferenceArray, arCostArray, CombatPathRequestMultiGoal, CombatPathDestinationRef, CombatPathRequestWeightedMultiGoal::CostArray, CombatPathDestinationRefs::ReferenceArray, CombatPathDestinationRef::hRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::CombatPath, CombatPath::actorHandle, CombatPath::state, CombatPath::lastState, CombatPath::speed, CombatPath::pathRetryTimer, CombatPath::timer, CombatPath::speedController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, BSTTuple, BSTTuple::first, BSTTuple::second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathRequestMultiGoal::pathingRequest: GUESS(low); the name and the class it points to as in the merged skyrim/ai/combat/CombatPathRequestWeightedMultiGoal_8da800.h
// CombatPath::Function8da190, CombatPath::Function8d95e0, CombatPathUtilities::Function8ecc80, CombatPath::Slot05 to CombatPath::Slot0C, RefPtr17ed00, ItemAt: GUESS(low)
// CombatPathDestinationRef::location, CombatPathDestinationRef::space, CombatPathDestinationRef::radius, CombatPathDestinationRef::startTime, CombatPathDestinationRef::targetTime, CombatPathDestinationRef::unk28: GUESS(low)
// aSpeed, a_size, a_buffer, a_actor, a_speed, a_request, a_destination, a_other, a_items, a_index, a_reference, a_radius, First, Second, Request, Destination, T: GUESS(low)
// TESObjectREFR, Actor, BSTSmartPointer: from bsscript/Actor_6c5220.h; PathingRequest: from bsscript/Actor_6b6a90.h; CombatObject, BSTArray, MemoryManager: from the merged headers; labelled there
// Partial view: the destination, whose members before the array rest on its size and on the sibling.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../bsscript/Actor_6b6a90.h"
#include "../../../bsscript/Actor_6c5220.h"
#include "CombatObject.h"

using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// One item of a scratch array.
template <class T>
inline const T& ItemAt(const BSScrapArray<T>& a_items, std::uint32_t a_index)
{
    return static_cast<const T*>(a_items.data)[a_index];
}

// Two values kept together.
template <class First, class Second>
struct BSTTuple
{
    First first;
    Second second;
};

// The parameters and results of slots 05 to 0C are not known.
class CombatPath : public CombatObject
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;                         // 00
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 03
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;           // 04
    virtual void Slot05() = 0;                          // 05
    virtual void Slot06() = 0;                          // 06
    virtual void Slot07() = 0;                          // 07
    virtual void Slot08() = 0;                          // 08
    virtual void Slot09() = 0;                          // 09
    virtual void Slot0A() = 0;                          // 0A
    virtual void Slot0B() = 0;                          // 0B
    virtual void Slot0C() = 0;                          // 0C

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0

    std::uint32_t actorHandle;      // 10
    std::int32_t state;             // 14
    std::int32_t lastState;         // 18
    std::uint32_t speed;            // 1C
    float pathRetryTimer[2];        // 20
    float timer[2];                 // 28
    void* speedController;          // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The request a path hands to the pathing system. Partial views: only the reference count and the destructor are used here.
class CombatPathingRequest : public PathingRequest
{
public:
    ~CombatPathingRequest() override;  // 00
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
public:
    ~CombatPathingRequestMultiGoal() override;  // 00
};

class CombatPathRequestMultiGoal
{
public:
    BSTSmartPointer<CombatPathingRequestMultiGoal> pathingRequest;  // 00
};

class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    explicit CombatPathRequestWeightedMultiGoal(const BSScrapArray<float>& arCostArray);          // callee at 0x8da6f0
    CombatPathRequestWeightedMultiGoal(const CombatPathRequestWeightedMultiGoal& a_other);  // callee at 0x8ef080

    BSTArray<float> CostArray;  // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "weighted request size");

// One place to go to: where a reference stands.
class CombatPathDestinationRef
{
public:
    NiPoint3 location;            // 00
    TESForm* space;               // 10
    float radius;                 // 18
    ObjectRefHandle hRef;         // 1C
    float startTime;              // 20
    float targetTime;             // 24
    std::uint64_t unk28;          // 28
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "destination size");

class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    explicit CombatPathDestinationRefs(const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray);  // callee at 0x8eeeb0
    CombatPathDestinationRefs(const CombatPathDestinationRefs& a_other);                               // callee at 0x8eed80

    BSTArray<BSTTuple<ObjectRefHandle, float>> ReferenceArray;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "destination list size");

// The request (at 38) and the destination (at 58) are bases of the path.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Starts the path of an actor from a request and a destination.
    CombatPathT(Actor* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor), Request(a_request), Destination(a_destination) {}
    ~CombatPathT() override;                 // 00
    std::uint32_t GetObjectType() override;  // 02
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 03
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;           // 04
    void Slot05() override;                 // 05
    void Slot06() override;                 // 06
    void Slot07() override;                 // 07
    void Slot08() override;                 // 08
    void Slot09() override;                 // 09
    void Slot0A() override;                 // 0A
    void Slot0B() override;                 // 0B
    void Slot0C() override;                 // 0C
};
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationRefs>) == 0xA0, "path size");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* apActor, const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray,
        const BSScrapArray<float>& arCostArray, std::uint32_t aSpeed);  // compared: 0x8ed2d0

    static CombatPath* Function8ecc80(Actor* a_actor, TESObjectREFR* a_reference, float a_radius, std::uint32_t a_speed);  // callee at 0x8ecc80
};
