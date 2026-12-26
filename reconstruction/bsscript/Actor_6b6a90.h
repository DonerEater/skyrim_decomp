// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; meh321's address library).
// Code origin: declarations follow the community headers and merged units; offsets and prototypes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Other units that need a path request include this header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406a6f80.cpp:43
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f4.cpp:147
// Adapted bodies: FindEntry follows the lookup in f4g_1406a6f80.cpp:43 (CC0-1.0).
// BSPathingRequest, PathingRequest, ActorMover: STANDIN EXE_RTTI; partial views, only the first slots of a request are declared
// BSPathingRequest::GetType, BSPathingRequest::start: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingRequest::CopyTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingStart, BSPathingStart::location, tangent, BSPathingGoal, targetPoint, targetAngleTolerance, BSPathingGoal::location, zDelta, goalRadius, normalizeSpeedAtGoal, goal: CRASHLOGGER_PDB(59818@2026.10.24)
// restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters, BSPathingRestrictions, avoidNodeArray, BSPathingActorAttributes, radius, height, lockData, BSPathingActorAttributes::data, IMovementParameters: CRASHLOGGER_PDB(59818@2026.10.24); parts that nothing here reads are kept as words
// ActorMover::actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingAvoidNodeArray, BSPathingAvoidNodeArray::DecRef, BSPathingAvoidNodeArray::data, BSPathingAvoidNodeArray::capacity, BSPathingAvoidNodeArray::size, BSPathingAvoidNodeArray::refCount: GUESS(low); a counted array of nodes, whose destructor the merged unit unmapped/support/Owner46cf60_46cf60.h compares
// ActorMover::Function792040, ActorMover::Function78fca0, HashKey, outRequest, a_hash, a_key: GUESS(low); the names their merged units use
// BSPathingGoal::Function11cb160, a_point, a_other, PathingRequestFactory, FindEntry, CreateRequest, a_request, a_table, a_type, unkNN: GUESS(low)
// Actor, TESObjectREFR, NiPoint3, BSTSmartPointer, BSIntrusiveRefCounted: from Actor_6c5220.h; BSPathingLocation, BSPathingCell, Pathing: from skyrim_shared/pathfinding/PathingDoor_4e1950.h; labelled there; FactoryManager_1c710, Function_4e33a0, Entry4e33a0, IBSTCreator, BSTSmartPointerPathingFactoryManager: from the included merged headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/pathfinding/PathingRequestFactoryTable_88a40.h"
#include "Actor_6c5220.h"
#include "../skyrim_shared/pathfinding/PathingDoor_4e1950.h"

class IMovementParameters;

// Where a path begins and which way the mover faces there.
class BSPathingStart
{
public:
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should lead.
class BSPathingGoal
{
public:
    // The heading a path should end with at a point.
    float Function11cb160(const NiPoint3& a_point);  // callee at 0x11cb160

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// The nodes a path keeps away from: an array of the engine and its count.
class BSPathingAvoidNodeArray
{
public:
    ~BSPathingAvoidNodeArray();  // compared callee: 0x46cf60

    // The count is shared across threads.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
    long          refCount;  // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

struct BSPathingRestrictions
{
    BSTSmartPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 00
    std::uint64_t                            unk08;           // 08
    std::uint64_t                            unk10;           // 10
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

struct BSPathingActorAttributes
{
    float         radius;    // 00
    float         height;    // 04
    void*         lockData;  // 08
    std::uint32_t data;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// What a path is asked for (partial view: the virtual functions after the last one here are left out).
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();                                    // 00
    virtual std::uint32_t GetType() const;                          // 01
    virtual void          CopyTo(BSPathingRequest* a_other) const;  // 02

    BSPathingStart           start;                                // 10
    BSPathingGoal            goal;                                 // 48
    BSPathingRestrictions    restrictions;                         // 98
    std::uint64_t            searchParameters[2];                  // B0
    BSPathingActorAttributes actorAttributes;                      // C0
    std::uint64_t            movementActorAvoidanceParameters[4];  // D8
    IMovementParameters*     defaultParameters;                    // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
};

void HashKey(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// The registered makers of path requests.
using PathingRequestFactory = FactoryManager_1c710<BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>>;

// Finds the entry of a request type, or nothing.
inline const Entry4e33a0* FindEntry(const Function_4e33a0& a_table, std::uint32_t a_type)
{
    std::uint32_t hash;
    HashKey(&hash, a_type);
    if (a_table.entries)
    {
        const Entry4e33a0* entry = &a_table.entries[hash & (a_table.capacity - 1)];
        if (entry->next)
        {
            do
            {
                if (entry->key == a_type)
                {
                    return entry;
                }
                entry = entry->next;
            } while (entry != a_table.sentinel);
        }
    }
    return nullptr;
}

// Makes an empty request of a type; the result is empty when nobody registered the type.
inline BSTSmartPointer<BSPathingRequest> CreateRequest(std::uint32_t a_type)
{
    BSPathingRequest*        request = nullptr;
    const Entry4e33a0* const entry = FindEntry(*PathingRequestFactory::GetSingleton(), a_type);
    if (entry)
    {
        const IBSTCreator<BSPathingRequest>* const creator = reinterpret_cast<const IBSTCreator<BSPathingRequest>*>(entry->value);
        if (creator)
        {
            request = creator->Create();
        }
    }
    return BSTSmartPointer<BSPathingRequest>(request);
}

// What moves an actor (partial view).
class ActorMover
{
public:
    virtual ~ActorMover();  // 00

    bool Function78fca0(void* a_request);                              // callee at 0x78fca0; the merged unit ActorMover_78fca0.h has the untyped parameter
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040

    Actor* actor;  // 08
};

