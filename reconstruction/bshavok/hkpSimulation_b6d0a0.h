// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; also through bshavok/hkpWorld_b5a190.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulation: STANDIN EXE_RTTI; the class whose table holds the function; the merged headers that declare it cannot be included beside the timers of hkpWorld_b5a190.h
// determinismCheckFrameCounter, world, lastProcessingStep, currentTime, currentPsiTime, physicsDeltaTime, simulateUntilTime, frameMarkerPsiSnap, previousStepResult: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld_b6d0a0: STANDIN GUESS(low); a local name for hkpWorld with the listener array that the merged header does not reach
// hkpWorld::worldPostSimulationListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot03, Slot04, Slot05, Functionb6d0a0, Functionb6e8a0, Functionb6b4c0, g_timer19f58a8, unk0D8: GUESS(low); virtual slots and functions without a real name in CrashLogger
// hkpWorld, hkReferencedObject, hkArrayBase, hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorld_b5a190.h"

// The name of the timer around the listeners, bound by address.
extern const char g_timer19f58a8[];

// The merged view of hkpWorld, extended to the listeners it tells after a step.
class hkpWorld_b6d0a0 : public hkpWorld
{
public:
    // guess: tells every listener in worldPostSimulationListeners.
    void Functionb6b4c0();  // callee at 0xb6b4c0

    std::uint8_t       unk0D8[0x130];                 // 0D8
    hkArrayBase<void*> worldPostSimulationListeners;  // 208
};
static_assert(offsetof(hkpWorld_b6d0a0, worldPostSimulationListeners) == 0x208, "hkpWorld::worldPostSimulationListeners offset");

// Steps a Havok world.
class hkpSimulation : public hkReferencedObject
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    // Presumably the end of a step.
    virtual std::uint32_t Functionb6d0a0();  // 06, compared: 0xb6d0a0

    // guess: gives the time the world has reached.
    float Functionb6e8a0();  // callee at 0xb6e8a0

    std::uint32_t    determinismCheckFrameCounter;  // 10
    hkpWorld_b6d0a0* world;                         // 18
    std::uint8_t     lastProcessingStep;            // 20
    float            currentTime;                   // 24
    float            currentPsiTime;                // 28
    float            physicsDeltaTime;              // 2C
    float            simulateUntilTime;             // 30
    float            frameMarkerPsiSnap;            // 34
    std::uint32_t    previousStepResult;            // 38
};
static_assert(offsetof(hkpSimulation, world) == 0x18, "hkpSimulation::world offset");
static_assert(offsetof(hkpSimulation, previousStepResult) == 0x38, "hkpSimulation::previousStepResult offset");
static_assert(sizeof(hkpSimulation) == 0x40, "hkpSimulation size");
