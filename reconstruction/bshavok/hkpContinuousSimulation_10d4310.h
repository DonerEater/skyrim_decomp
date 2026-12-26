// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; also through bshavok/hkpWorld_b5a190.h).
// Code origin: written from the pinned image listing; the class views and the end of the function follow hkpSimulation::Functionb6d0a0 (reconstruction/bshavok/hkpSimulation_b6d0a0.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: STANDIN EXE_RTTI; the class whose table holds the function; its base hkpSimulation is left out and the members are declared here
// determinismCheckFrameCounter, world, lastProcessingStep, currentTime, currentPsiTime, physicsDeltaTime, simulateUntilTime, frameMarkerPsiSnap, previousStepResult: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld_10d4310: STANDIN GUESS(low); a local name for hkpWorld with the listener array that the merged header does not reach
// hkpWorld::worldPostSimulationListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PointerMap10d4310, elements, countAndFlag, hashMask, IsEmpty, kCountMask: STANDIN GUESS(low); the layout is that of the hash maps of Havok, for example the merged hkMapBase_ac5550
// Slot03, Slot04, Slot05, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low); virtual slots whose names are unknown
// Function10d4310, Function10d59b0, Functionb5c350, Functionb6b4c0: GUESS(low); placeholder names, CrashLogger has no real name for them
// unk0D8, unk40, unk50, unk60, a_collisionInput, a_map, result, kStepStopped, g_state3271428, kStateStop, g_timer19f58a8, g_timerEnd: GUESS(low)
// hkpWorld, hkpProcessCollisionInput, hkReferencedObject, hkArrayBase, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorld_b5a190.h"

// The name of the timer around the listeners and the end mark of a timer that stands alone, bound by address.
extern const char g_timer19f58a8[];
extern const char g_timerEnd[];

// A global word; at the value kStateStop the step ends early.
extern std::int32_t g_state3271428;
constexpr std::int32_t kStateStop = 1;

// The result of a step that ended early.
constexpr std::uint32_t kStepStopped = 3;

// The merged view of hkpWorld, extended to the listeners it tells after a step.
class hkpWorld_10d4310 : public hkpWorld
{
public:
    void Functionb5c350();  // callee at 0xb5c350; its purpose is unknown
    // guess: tells every listener in worldPostSimulationListeners.
    void Functionb6b4c0();  // callee at 0xb6b4c0

    std::uint8_t       unk0D8[0x130];                 // 0D8
    hkArrayBase<void*> worldPostSimulationListeners;  // 208
};
static_assert(offsetof(hkpWorld_10d4310, worldPostSimulationListeners) == 0x208, "hkpWorld_10d4310::worldPostSimulationListeners offset");

// A hash map; the top bit of the count is a flag.
struct PointerMap10d4310
{
    static constexpr std::int32_t kCountMask = 0x7FFFFFFF;

    // Whether the map has no entry.
    bool IsEmpty() const { return (countAndFlag & kCountMask) == 0; }

    void*        elements;      // 00
    std::int32_t countAndFlag;  // 08
    std::int32_t hashMask;      // 0C
};
static_assert(offsetof(PointerMap10d4310, countAndFlag) == 0x8, "PointerMap10d4310::countAndFlag offset");
static_assert(sizeof(PointerMap10d4310) == 0x10, "PointerMap10d4310 size");

// Steps a Havok world with continuous collision detection.
class hkpContinuousSimulation : public hkReferencedObject
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    // Presumably the end of a step.
    virtual std::uint32_t Function10d4310();  // 06, compared: 0x10d4310
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    // guess: works through the entries of the map.
    virtual void Slot14(hkpProcessCollisionInput* a_collisionInput, PointerMap10d4310& a_map);  // 14

    // guess: does the work of the step and gives its result.
    std::uint32_t Function10d59b0();  // callee at 0x10d59b0

    std::uint32_t     determinismCheckFrameCounter;  // 10
    hkpWorld_10d4310* world;                         // 18
    std::uint8_t      lastProcessingStep;            // 20
    float             currentTime;                   // 24
    float             currentPsiTime;                // 28
    float             physicsDeltaTime;              // 2C
    float             simulateUntilTime;             // 30
    float             frameMarkerPsiSnap;            // 34
    std::uint32_t     previousStepResult;            // 38
    std::uint64_t     unk40[2];                      // 40
    PointerMap10d4310 unk50;                         // 50
    std::uint64_t     unk60[2];                      // 60
};
static_assert(offsetof(hkpContinuousSimulation, world) == 0x18, "hkpContinuousSimulation::world offset");
static_assert(offsetof(hkpContinuousSimulation, currentTime) == 0x24, "hkpContinuousSimulation::currentTime offset");
static_assert(offsetof(hkpContinuousSimulation, simulateUntilTime) == 0x30, "hkpContinuousSimulation::simulateUntilTime offset");
static_assert(offsetof(hkpContinuousSimulation, unk50) == 0x50, "hkpContinuousSimulation::unk50 offset");
static_assert(sizeof(hkpContinuousSimulation) == 0x70, "hkpContinuousSimulation size");
