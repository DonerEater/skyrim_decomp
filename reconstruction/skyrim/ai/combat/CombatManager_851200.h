// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatManager, CombatManager::CombatManager, CombatManager::lock, CombatManager::localActorTargetingMap, CombatManager::combatThreatMap, CombatManager::unk30, CombatManager::unk38, CombatManager::unk40, CombatManager::musicStartedTimeStamp, CombatManager::musicStopTimer, CombatManager::musicUpdateTimer, CombatManager::combatCount, CombatManager::groupCount, CombatManager::unk64: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatThreatMap, AITimeStamp::timeStamp, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimeStamp: EXE_RTTI
// AITimer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); with the constructor that the merged CombatBlackboardKey_84c6c0.h leaves out
// CombatManager::combatGroups, CombatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiTArray::NiTArray, NiTArray::~NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, NiTPrimitiveArray, NiTPrimitiveArray::NiTPrimitiveArray, NiTPrimitiveArray::~NiTPrimitiveArray, NiTMallocInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the classes of the merged skyrim/magic/ImageSpaceEffect.h with the order of the assignments in this constructor
// AITimeStamp::AITimeStamp, AITimer::AITimer: GUESS(low); the default values as this constructor stores them
// LocalActorTargetingMap, CombatManager::Function8512d0, NiTMallocInterface::Alloc, a_count, a_capacity, a_growthSize: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"

class CombatGroup;
struct CombatThreatMap;

// The scatter table that CrashLogger's layout keys by actor handle.
struct LocalActorTargetingMap;

// Where an array of the engine library gets its elements.
template <class T>
struct NiTMallocInterface
{
    static T* Alloc(std::uint32_t a_count);
};

template <class T, class Allocator = NiTMallocInterface<T>>
class NiTArray
{
public:
    // Reserves room only for a nonzero capacity.
    NiTArray(std::uint16_t a_capacity, std::uint16_t a_growthSize)
    {
        _capacity = a_capacity;
        _growthSize = a_growthSize;
        _size = 0;
        _freeIdx = 0;
        _data = nullptr;
        if (_capacity > 0) {
            _data = Allocator::Alloc(_capacity);
        }
    }
    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    explicit NiTPrimitiveArray(std::uint16_t a_capacity = 0, std::uint16_t a_growthSize = 1) :
        NiTArray<T>(a_capacity, a_growthSize)
    {}
    ~NiTPrimitiveArray() override;  // 00
};
static_assert(sizeof(NiTPrimitiveArray<CombatGroup*>) == 0x18, "NiTPrimitiveArray size");

// A moment on the combat clock; never, until one is set.
class AITimeStamp
{
public:
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};

// Two time values, both zero at first.
class AITimer
{
public:
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    float aiTimer;  // 00
    float timer;    // 04
};

class CombatManager
{
public:
    CombatManager();  // compared: 0x851200

    void Function8512d0();  // callee at 0x8512d0; creates the objects that the manager owns

    NiTPrimitiveArray<CombatGroup*> combatGroups;            // 00
    BSReadWriteLock                 lock;                    // 18
    LocalActorTargetingMap*         localActorTargetingMap;  // 20
    CombatThreatMap*                combatThreatMap;         // 28
    std::uint64_t                   unk30;                   // 30
    std::uint64_t                   unk38;                   // 38
    std::uint64_t                   unk40;                   // 40
    AITimeStamp                     musicStartedTimeStamp;   // 48
    AITimer                         musicStopTimer;          // 4C
    AITimer                         musicUpdateTimer;        // 54
    std::uint32_t                   combatCount;             // 5C
    std::uint32_t                   groupCount;              // 60
    std::uint32_t                   unk64;                   // 64
};
static_assert(offsetof(CombatManager, lock) == 0x18, "CombatManager::lock offset");
static_assert(offsetof(CombatManager, musicStartedTimeStamp) == 0x48, "CombatManager::musicStartedTimeStamp offset");
static_assert(offsetof(CombatManager, groupCount) == 0x60, "CombatManager::groupCount offset");
static_assert(sizeof(CombatManager) == 0x68, "CombatManager size");
