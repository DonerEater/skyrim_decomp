// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; sibling sources and 2013 map names through the included shared headers).
// Code origin: the stand-in types and the filling of the event follow bshavok/hkpContinuousSimulation_10d5be0.h (hkpContinuousSimulation::Function10d5be0) in open pull request 4687 at bab1302e4c (contrib/batch-72, same contributor, MIT); the lock and the timers are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMultiThreadedSimulation: STANDIN EXE_RTTI; the owner is a guess from the source file name that the warning gives; its bases hkpContinuousSimulation and hkpSimulation are left out and their members are declared here
// determinismCheckFrameCounter, world, collisionDispatcher, collisionQualityInfo, useSimpleToiHandling, contactMgr, collisionQualityIndex, collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// toi, time, seperatingVelocity, gskCache, properties, extendedUserDatas, impulseApplied, internalSolverData, userData, friction, restitution, maxImpulse, flags, internalDataA: CRASHLOGGER_PDB(59818@2026.10.24); spelled as there; the event has the same data as ToiInfo, so its members carry the same names
// hkpContactPointProperties_10dbcb0, hkpSolverResults_10dbcb0, hkpProcessCollisionData_10dbcb0, ToiInfo_10dbcb0, hkpAgentNnEntry_10dbcb0, hkpCollisionQualityInfo_10dbcb0, hkpCollisionDispatcher_10dbcb0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); views of the classes without the suffix, only the members used here are named
// hkContactPoint_10dbcb0, hkpWorld_10dbcb0, hkpCollidable_10dbcb0: STANDIN GUESS(low); views of the classes without the suffix
// hkContactPoint::position, hkContactPoint::separatingNormal, hkpCollidable::ownerOffset, hkpCollidable::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpToiEvent_10dbcb0: STANDIN GUESS(low); the community headers only name hkpToiEvent, the layout is read from the listing
// hkpContactMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToiEventArray10dbcb0, kCapacityMask, Construct, ExpandOneUnchecked, hkpToiEvent_10dbcb0::useSimpleHandling, hkpToiEvent_10dbcb0::entities, contactPoint, hkpMultiThreadedSimulation::toiEvents: STANDIN GUESS(low)
// hkCriticalSection, m_section_0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Enter, Leave, a_lock: GUESS(low)
// hkpMultiThreadedSimulation::Function10dbcb0: GUESS(low); a placeholder, CrashLogger has no name for the function
// unk00, unk0000, unk15, unk1C, unk20, unk28, g_timerName1a965e0, g_text1a962e0, g_sourceFile1a965f8, kMessageWarning, kFullQueueId, kNumExtendedUserDatas, a_collision, a_entry, a_elements, a_count: GUESS(low)
// index, oldSize, event, text, stream: GUESS(low)
// hkErrStream, hkOstream::operator<<, g_hkError, hkError::Message: from bshavok/hkgpConvexHull_10f36d0.h and the bhkRigidBody.h it includes; hkArray, hkBool: from bshavok/hkArray.h and bshavok/hkBool.h; hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h; RTL_CRITICAL_SECTION: from bscore/BSSmallBlockAllocator_cea540.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSSmallBlockAllocator_cea540.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkgpConvexHull_10f36d0.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

// The name of the timer around the function, bound by address.
extern const char g_timerName1a965e0[];  // 0x1a965e0

// The warning about a full event queue, and the name of the source file it is reported for.
extern const char g_text1a962e0[];        // 0x1a962e0
extern const char g_sourceFile1a965f8[];  // 0x1a965f8

// guess: the message kind of a warning
constexpr std::int32_t kMessageWarning = 1;

// The number the warning is reported under.
constexpr std::int32_t kFullQueueId = static_cast<std::int32_t>(0xF0323454);

// A lock that one thread at a time can hold.
struct hkCriticalSection
{
    // Waits for the lock and takes it.
    void Enter() { EnterCriticalSection(&m_section_0); }
    // Gives the lock back.
    void Leave() { LeaveCriticalSection(&m_section_0); }

    RTL_CRITICAL_SECTION m_section_0;  // 00
};
static_assert(sizeof(hkCriticalSection) == 0x28, "hkCriticalSection size");

class hkpContactMgr;

// Two vectors that describe a contact.
struct hkContactPoint_10dbcb0
{
    __m128 position;          // 00; Havok vectors are four-float SSE values
    __m128 separatingNormal;  // 10
};

// What the solver keeps of a contact.
struct hkpSolverResults_10dbcb0
{
    // A new contact starts without results.
    hkpSolverResults_10dbcb0() : impulseApplied(0.0f), internalSolverData(0.0f) {}

    float impulseApplied;      // 00
    float internalSolverData;  // 04
};

struct hkpContactPointProperties_10dbcb0 : hkpSolverResults_10dbcb0
{
    std::uint64_t userData;         // 08
    std::uint8_t  friction;         // 10
    std::uint8_t  restitution;      // 11
    std::uint8_t  maxImpulse;       // 12
    std::uint8_t  flags;            // 13
    float         internalDataA;    // 18
    float         unk1C;            // 1C
};
static_assert(sizeof(hkpContactPointProperties_10dbcb0) == 0x20, "hkpContactPointProperties_10dbcb0 size");

constexpr std::int32_t kNumExtendedUserDatas = 7;

struct hkpToiEvent_10dbcb0
{
    float                             time;                                     // 00
    float                             seperatingVelocity;                       // 04
    hkBool                            useSimpleHandling;                        // 08
    void*                             entities[2];                              // 10
    hkpContactMgr*                    contactMgr;                               // 20
    hkpContactPointProperties_10dbcb0 properties;                               // 28
    std::uint32_t                     extendedUserDatas[kNumExtendedUserDatas];  // 48
    hkContactPoint_10dbcb0            contactPoint;                             // 70
};
static_assert(offsetof(hkpToiEvent_10dbcb0, entities) == 0x10, "hkpToiEvent::entities offset");
static_assert(offsetof(hkpToiEvent_10dbcb0, contactMgr) == 0x20, "hkpToiEvent::contactMgr offset");
static_assert(offsetof(hkpToiEvent_10dbcb0, properties) == 0x28, "hkpToiEvent::properties offset");
static_assert(offsetof(hkpToiEvent_10dbcb0, extendedUserDatas) == 0x48, "hkpToiEvent::extendedUserDatas offset");
static_assert(offsetof(hkpToiEvent_10dbcb0, contactPoint) == 0x70, "hkpToiEvent::contactPoint offset");
static_assert(sizeof(hkpToiEvent_10dbcb0) == 0x90, "hkpToiEvent_10dbcb0 size");

struct ToiInfo_10dbcb0
{
    hkContactPoint_10dbcb0            contactPoint;        // 00
    float                             time;                // 20
    float                             seperatingVelocity;  // 24
    std::uint64_t                     unk28;               // 28
    std::uint64_t                     gskCache[2];         // 30
    hkpContactPointProperties_10dbcb0 properties;          // 40
    std::uint32_t                     extendedUserDatas[kNumExtendedUserDatas];  // 60
};
static_assert(offsetof(ToiInfo_10dbcb0, time) == 0x20, "ToiInfo::time offset");
static_assert(offsetof(ToiInfo_10dbcb0, seperatingVelocity) == 0x24, "ToiInfo::seperatingVelocity offset");
static_assert(offsetof(ToiInfo_10dbcb0, properties) == 0x40, "ToiInfo::properties offset");
static_assert(offsetof(ToiInfo_10dbcb0, extendedUserDatas) == 0x60, "ToiInfo::extendedUserDatas offset");
static_assert(sizeof(ToiInfo_10dbcb0) == 0x80, "ToiInfo_10dbcb0 size");

struct hkpProcessCollisionData_10dbcb0
{
    std::uint8_t    unk0000[0x3010];  // 0000
    ToiInfo_10dbcb0 toi;              // 3010
};
static_assert(offsetof(hkpProcessCollisionData_10dbcb0, toi) == 0x3010, "hkpProcessCollisionData::toi offset");

struct hkpCollidable_10dbcb0
{
    // The object the collidable is part of.
    void* GetOwner() { return reinterpret_cast<char*>(this) + ownerOffset; }

    std::uint8_t unk00[0x20];  // 00
    signed char  ownerOffset;  // 20
};
static_assert(offsetof(hkpCollidable_10dbcb0, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");

struct hkpAgentNnEntry_10dbcb0
{
    std::uint64_t          unk00;                  // 00
    hkpContactMgr*         contactMgr;             // 08
    signed char            collisionQualityIndex;  // 10
    hkpCollidable_10dbcb0* collidable[2];          // 18
};
static_assert(offsetof(hkpAgentNnEntry_10dbcb0, contactMgr) == 0x8, "hkpAgentNnEntry::contactMgr offset");
static_assert(offsetof(hkpAgentNnEntry_10dbcb0, collisionQualityIndex) == 0x10, "hkpAgentNnEntry::collisionQualityIndex offset");
static_assert(offsetof(hkpAgentNnEntry_10dbcb0, collidable) == 0x18, "hkpAgentNnEntry::collidable offset");

struct hkpCollisionQualityInfo_10dbcb0
{
    std::uint8_t unk00[0x14];           // 00
    hkBool       useSimpleToiHandling;  // 14
    std::uint8_t unk15[0x2B];           // 15
};
static_assert(offsetof(hkpCollisionQualityInfo_10dbcb0, useSimpleToiHandling) == 0x14, "hkpCollisionQualityInfo::useSimpleToiHandling offset");
static_assert(sizeof(hkpCollisionQualityInfo_10dbcb0) == 0x40, "hkpCollisionQualityInfo_10dbcb0 size");

struct hkpCollisionDispatcher_10dbcb0
{
    std::uint8_t                    unk0000[0x2750];          // 0000
    hkpCollisionQualityInfo_10dbcb0 collisionQualityInfo[8];  // 2750
};
static_assert(offsetof(hkpCollisionDispatcher_10dbcb0, collisionQualityInfo) == 0x2750, "hkpCollisionDispatcher::collisionQualityInfo offset");

struct hkpWorld_10dbcb0
{
    std::uint8_t                    unk00[0xD8];          // 00
    hkpCollisionDispatcher_10dbcb0* collisionDispatcher;  // D8
};
static_assert(offsetof(hkpWorld_10dbcb0, collisionDispatcher) == 0xD8, "hkpWorld::collisionDispatcher offset");

struct ToiEventArray10dbcb0 : hkArray<hkpToiEvent_10dbcb0>
{
    // The bits of the capacity word that hold the number.
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Runs the constructor of a number of new elements.
    static void Construct(hkpToiEvent_10dbcb0* a_elements, std::int32_t a_count)
    {
        for (std::int32_t index = 0; index < a_count; ++index) {
            new (&a_elements[index]) hkpToiEvent_10dbcb0;
        }
    }

    // Adds an element without a look at the capacity.
    hkpToiEvent_10dbcb0& ExpandOneUnchecked()
    {
        const std::int32_t oldSize = _size;
        _size = oldSize + 1;
        Construct(_data + oldSize, _size - oldSize);
        return _data[oldSize];
    }
};

// Steps a Havok world on several threads.
class hkpMultiThreadedSimulation : public hkReferencedObject
{
public:
    void Function10dbcb0(const hkpProcessCollisionData_10dbcb0& a_collision, const hkpAgentNnEntry_10dbcb0& a_entry, hkCriticalSection* a_lock);  // compared: 0x10dbcb0

    std::uint32_t        determinismCheckFrameCounter;  // 10
    hkpWorld_10dbcb0*    world;                         // 18
    std::uint8_t         unk20[0x20];                   // 20
    ToiEventArray10dbcb0 toiEvents;                     // 40
};
static_assert(offsetof(hkpMultiThreadedSimulation, world) == 0x18, "hkpMultiThreadedSimulation::world offset");
static_assert(offsetof(hkpMultiThreadedSimulation, toiEvents) == 0x40, "hkpMultiThreadedSimulation::toiEvents offset");
