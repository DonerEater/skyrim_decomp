// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland, hkpConstraintOwner, hkpConstraintInfo, hkMultiThreadCheck, hkpAgentNnTrack, hkpAgentNnTrackType, hkInplaceArray, storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their virtual functions, parameters and members
// kInvalidIndex, kNoMark, kSectorSize, Clear, a_type, a_world: GUESS(low); values from the listing
// EmptyArray, hkArray, hkReferencedObject: from hkbAnimationBindingWithTriggers_af9940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

// Partial declarations for this unit: other units of these classes still keep their own.

class hkClass;
class hkStatisticsCollector;
class hkpAction;
class hkpAgentNnSector;
class hkpConstraintInstance;
class hkpEntity;
class hkpWorld;

// An array that starts with its own storage; the top bit of the capacity says that the storage is not on the heap.
template <class T, std::int32_t N>
class hkInplaceArray : public hkArray<T>
{
public:
    hkInplaceArray()
    {
        this->_data = storage;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000u | N);
    }

    T storage[N];  // 10
};

struct hkpConstraintInfo
{
    void Clear()
    {
        maxSizeOfSchema = 0;
        sizeOfSchemas = 0;
        numSolverResults = 0;
        numSolverElemTemps = 0;
    }

    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};

class hkMultiThreadCheck
{
public:
    static constexpr std::uint32_t kUnMarked = 0xFFFFFFF1;
    static constexpr std::uint16_t kNoMark = 0x8000;

    hkMultiThreadCheck() : threadId(kUnMarked), markCount(kNoMark) {}

    std::uint32_t threadId;      // 00
    std::int32_t stackTraceId;   // 04
    std::uint16_t markCount;     // 08
    std::uint16_t markBitStack;  // 0A
};
static_assert(sizeof(hkMultiThreadCheck) == 0xC, "hkMultiThreadCheck size");

enum class hkpAgentNnTrackType : std::uint8_t
{
    kMidPhase = 1,
    kNarrowPhase = 2,
};

struct hkpAgentNnTrack
{
    static constexpr std::uint16_t kSectorSize = 0x3C0;

    explicit hkpAgentNnTrack(hkpAgentNnTrackType a_type)
    {
        bytesUsedInLastSector = kSectorSize;
        nnTrackType = a_type;
    }

    std::uint16_t bytesUsedInLastSector;           // 00
    hkpAgentNnTrackType nnTrackType;               // 02
    std::uint8_t padding;                          // 03
    std::uint32_t pad04;                           // 04
    hkInplaceArray<hkpAgentNnSector*, 1> sectors;  // 08
};
static_assert(sizeof(hkpAgentNnTrack) == 0x20, "hkpAgentNnTrack size");

class hkpConstraintOwner : public hkReferencedObject
{
public:
    // The shared hkReferencedObject declares slot 00 only; slots 01 and 02 belong to it as well.
    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual void AddConstraintToCriticalLockedIsland(hkpConstraintInstance* a_constraint);                 // 03
    virtual void RemoveConstraintFromCriticalLockedIsland(hkpConstraintInstance* a_constraint);            // 04
    virtual void AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request);          // 05
    virtual void CheckAccessRW();                                                                          // 06

    hkpConstraintInfo constraintInfo;  // 10
};
static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner size");

// Bodies that touch or are constrained to each other and are simulated together.
class hkpSimulationIsland : public hkpConstraintOwner
{
public:
    static constexpr std::uint16_t kInvalidIndex = 0xFFFF;

    explicit hkpSimulationIsland(hkpWorld* a_world);

    const hkClass* GetClassType() const override;                                                           // 01
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02
    void AddConstraintToCriticalLockedIsland(hkpConstraintInstance* a_constraint) override;                 // 03
    void RemoveConstraintFromCriticalLockedIsland(hkpConstraintInstance* a_constraint) override;            // 04
    void AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request) override;          // 05

    hkpWorld* world;                              // 20
    std::int32_t numConstraints;                  // 28
    std::uint16_t storageIndex;                   // 2C
    std::uint16_t dirtyListIndex;                 // 2E
    std::uint8_t splitCheckFrameCounter;          // 30
    std::uint8_t splitCheckRequested : 2;         // 31 - 0
    std::uint8_t isSparse : 2;                    // 31 - 2
    std::uint8_t actionListCleanupNeeded : 2;     // 31 - 4
    std::uint8_t allowIslandLocking : 2;          // 31 - 6
    std::uint8_t isInActiveIslandsArray : 2;      // 32 - 0
    std::uint8_t activeMark : 2;                  // 32 - 2
    std::uint8_t tryToIncreaseIslandSizeMark : 2;  // 32 - 4
    std::uint8_t inIntegrateJob : 2;              // 32 - 6
    std::uint8_t pad33;                           // 33
    hkMultiThreadCheck multiThreadCheck;          // 34
    float timeSinceLastHighFrequencyCheck;        // 40
    float timeSinceLastLowFrequencyCheck;         // 44
    EmptyArray<hkpAction*> actions;               // 48
    float timeOfDeactivation;                     // 58
    std::uint32_t pad5C;                          // 5C
    hkInplaceArray<hkpEntity*, 1> entities;       // 60
    hkpAgentNnTrack midphaseAgentTrack;           // 78
    hkpAgentNnTrack narrowphaseAgentTrack;        // 98
};
static_assert(offsetof(hkpSimulationIsland, multiThreadCheck) == 0x34, "hkpSimulationIsland::multiThreadCheck offset");
static_assert(sizeof(hkpSimulationIsland) == 0xB8, "hkpSimulationIsland size");
