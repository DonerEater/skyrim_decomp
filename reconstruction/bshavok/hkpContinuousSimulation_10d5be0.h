// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, whose CheckIndices reports its error in the same way.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: STANDIN EXE_RTTI; the owner CrashLogger gives the function; the base hkpSimulation is left out
// determinismCheckFrameCounter, world, collisionDispatcher, collisionQualityInfo, useSimpleToiHandling, contactMgr, collisionQualityIndex, collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// toi, time, seperatingVelocity, gskCache, properties, extendedUserDatas, impulseApplied, internalSolverData, userData, friction, restitution, maxImpulse, flags, internalDataA: CRASHLOGGER_PDB(59818@2026.10.24); spelled as there; the event has the same data as ToiInfo, so its members carry the same names
// hkpContactPointProperties_10d5be0, hkpSolverResults_10d5be0, hkpProcessCollisionData_10d5be0, ToiInfo_10d5be0, hkpAgentNnEntry_10d5be0, hkpCollisionQualityInfo_10d5be0, hkpCollisionDispatcher_10d5be0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); views of the classes without the suffix, only the members used here are named
// hkContactPoint_10d5be0, hkpWorld_10d5be0, hkpCollidable_10d5be0: STANDIN GUESS(low); views of the classes without the suffix
// hkContactPoint::position, hkContactPoint::separatingNormal, hkpCollidable::ownerOffset, hkpCollidable::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpToiEvent_10d5be0: STANDIN GUESS(low); the community headers only name hkpToiEvent, the layout is read from the listing
// hkpContactMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToiEventArray10d5be0, kCapacityMask, Construct, ExpandOneUnchecked, hkpToiEvent_10d5be0::useSimpleHandling, hkpToiEvent_10d5be0::entities, hkpContinuousSimulation::toiEvents: STANDIN GUESS(low)
// hkpContinuousSimulation::Function10d5be0: GUESS(low); a placeholder, CrashLogger has only a numbered name
// unk00, unk0000, unk15, unk1C, unk20, unk28, g_text1a962e0, g_sourceFile1a96368, kMessageWarning, kFullQueueId, kNumExtendedUserDatas, a_collision, a_entry, a_elements, a_count: GUESS(low)
// index, oldSize, event, text, stream: GUESS(low)
// hkErrStream, hkOstream::operator<<, g_hkError, hkError::Message: from bshavok/hkgpConvexHull_10f36d0.h and the bhkRigidBody.h it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArray.h"
#include "hkBool.h"
#include "hkgpConvexHull_10f36d0.h"

// The warning about a full event queue, and the name of the source file it is reported for.
extern const char g_text1a962e0[];        // 0x1a962e0
extern const char g_sourceFile1a96368[];  // 0x1a96368

// guess: the message kind of a warning
constexpr std::int32_t kMessageWarning = 1;

// The number the warning is reported under.
constexpr std::int32_t kFullQueueId = static_cast<std::int32_t>(0xF0323454);

class hkpContactMgr;

// Two vectors that describe a contact.
struct hkContactPoint_10d5be0
{
    __m128 position;          // 00; Havok vectors are four-float SSE values
    __m128 separatingNormal;  // 10
};

// What the solver keeps of a contact.
struct hkpSolverResults_10d5be0
{
    // A new contact starts without results.
    hkpSolverResults_10d5be0() : impulseApplied(0.0f), internalSolverData(0.0f) {}

    float impulseApplied;      // 00
    float internalSolverData;  // 04
};

struct hkpContactPointProperties_10d5be0 : hkpSolverResults_10d5be0
{
    std::uint64_t userData;         // 08
    std::uint8_t  friction;         // 10
    std::uint8_t  restitution;      // 11
    std::uint8_t  maxImpulse;       // 12
    std::uint8_t  flags;            // 13
    float         internalDataA;    // 18
    float         unk1C;            // 1C
};
static_assert(sizeof(hkpContactPointProperties_10d5be0) == 0x20, "hkpContactPointProperties_10d5be0 size");

constexpr std::int32_t kNumExtendedUserDatas = 7;

struct hkpToiEvent_10d5be0
{
    float                             time;                                     // 00
    float                             seperatingVelocity;                       // 04
    hkBool                            useSimpleHandling;                        // 08
    void*                             entities[2];                              // 10
    hkpContactMgr*                    contactMgr;                               // 20
    hkpContactPointProperties_10d5be0 properties;                               // 28
    std::uint32_t                     extendedUserDatas[kNumExtendedUserDatas];  // 48
    hkContactPoint_10d5be0            contactPoint;                             // 70
};
static_assert(offsetof(hkpToiEvent_10d5be0, entities) == 0x10, "hkpToiEvent::entities offset");
static_assert(offsetof(hkpToiEvent_10d5be0, contactMgr) == 0x20, "hkpToiEvent::contactMgr offset");
static_assert(offsetof(hkpToiEvent_10d5be0, properties) == 0x28, "hkpToiEvent::properties offset");
static_assert(offsetof(hkpToiEvent_10d5be0, extendedUserDatas) == 0x48, "hkpToiEvent::extendedUserDatas offset");
static_assert(offsetof(hkpToiEvent_10d5be0, contactPoint) == 0x70, "hkpToiEvent::contactPoint offset");
static_assert(sizeof(hkpToiEvent_10d5be0) == 0x90, "hkpToiEvent_10d5be0 size");

struct ToiInfo_10d5be0
{
    hkContactPoint_10d5be0            contactPoint;        // 00
    float                             time;                // 20
    float                             seperatingVelocity;  // 24
    std::uint64_t                     unk28;               // 28
    std::uint64_t                     gskCache[2];         // 30
    hkpContactPointProperties_10d5be0 properties;          // 40
    std::uint32_t                     extendedUserDatas[kNumExtendedUserDatas];  // 60
};
static_assert(offsetof(ToiInfo_10d5be0, time) == 0x20, "ToiInfo::time offset");
static_assert(offsetof(ToiInfo_10d5be0, seperatingVelocity) == 0x24, "ToiInfo::seperatingVelocity offset");
static_assert(offsetof(ToiInfo_10d5be0, properties) == 0x40, "ToiInfo::properties offset");
static_assert(offsetof(ToiInfo_10d5be0, extendedUserDatas) == 0x60, "ToiInfo::extendedUserDatas offset");
static_assert(sizeof(ToiInfo_10d5be0) == 0x80, "ToiInfo_10d5be0 size");

struct hkpProcessCollisionData_10d5be0
{
    std::uint8_t    unk0000[0x3010];  // 0000
    ToiInfo_10d5be0 toi;              // 3010
};
static_assert(offsetof(hkpProcessCollisionData_10d5be0, toi) == 0x3010, "hkpProcessCollisionData::toi offset");

struct hkpCollidable_10d5be0
{
    // The object the collidable is part of.
    void* GetOwner() { return reinterpret_cast<char*>(this) + ownerOffset; }

    std::uint8_t unk00[0x20];  // 00
    signed char  ownerOffset;  // 20
};
static_assert(offsetof(hkpCollidable_10d5be0, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");

struct hkpAgentNnEntry_10d5be0
{
    std::uint64_t          unk00;                  // 00
    hkpContactMgr*         contactMgr;             // 08
    signed char            collisionQualityIndex;  // 10
    hkpCollidable_10d5be0* collidable[2];          // 18
};
static_assert(offsetof(hkpAgentNnEntry_10d5be0, contactMgr) == 0x8, "hkpAgentNnEntry::contactMgr offset");
static_assert(offsetof(hkpAgentNnEntry_10d5be0, collisionQualityIndex) == 0x10, "hkpAgentNnEntry::collisionQualityIndex offset");
static_assert(offsetof(hkpAgentNnEntry_10d5be0, collidable) == 0x18, "hkpAgentNnEntry::collidable offset");

struct hkpCollisionQualityInfo_10d5be0
{
    std::uint8_t unk00[0x14];           // 00
    hkBool       useSimpleToiHandling;  // 14
    std::uint8_t unk15[0x2B];           // 15
};
static_assert(offsetof(hkpCollisionQualityInfo_10d5be0, useSimpleToiHandling) == 0x14, "hkpCollisionQualityInfo::useSimpleToiHandling offset");
static_assert(sizeof(hkpCollisionQualityInfo_10d5be0) == 0x40, "hkpCollisionQualityInfo_10d5be0 size");

struct hkpCollisionDispatcher_10d5be0
{
    std::uint8_t                    unk0000[0x2750];          // 0000
    hkpCollisionQualityInfo_10d5be0 collisionQualityInfo[8];  // 2750
};
static_assert(offsetof(hkpCollisionDispatcher_10d5be0, collisionQualityInfo) == 0x2750, "hkpCollisionDispatcher::collisionQualityInfo offset");

struct hkpWorld_10d5be0
{
    std::uint8_t                    unk00[0xD8];          // 00
    hkpCollisionDispatcher_10d5be0* collisionDispatcher;  // D8
};
static_assert(offsetof(hkpWorld_10d5be0, collisionDispatcher) == 0xD8, "hkpWorld::collisionDispatcher offset");

struct ToiEventArray10d5be0 : hkArray<hkpToiEvent_10d5be0>
{
    // The bits of the capacity word that hold the number.
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Runs the constructor of a number of new elements.
    static void Construct(hkpToiEvent_10d5be0* a_elements, std::int32_t a_count)
    {
        for (std::int32_t index = 0; index < a_count; ++index) {
            new (&a_elements[index]) hkpToiEvent_10d5be0;
        }
    }

    // Adds an element without a look at the capacity.
    hkpToiEvent_10d5be0& ExpandOneUnchecked()
    {
        const std::int32_t oldSize = _size;
        _size = oldSize + 1;
        Construct(_data + oldSize, _size - oldSize);
        return _data[oldSize];
    }
};

class hkpContinuousSimulation : public hkReferencedObject
{
public:
    void Function10d5be0(const hkpProcessCollisionData_10d5be0& a_collision, const hkpAgentNnEntry_10d5be0& a_entry);  // compared: 0x10d5be0

    std::uint32_t        determinismCheckFrameCounter;  // 10
    hkpWorld_10d5be0*    world;                         // 18
    std::uint8_t         unk20[0x20];                   // 20
    ToiEventArray10d5be0 toiEvents;                     // 40
};
static_assert(offsetof(hkpContinuousSimulation, world) == 0x18, "hkpContinuousSimulation::world offset");
static_assert(offsetof(hkpContinuousSimulation, toiEvents) == 0x40, "hkpContinuousSimulation::toiEvents offset");
