// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; a sibling function name; the included merged headers).
// Code origin: written from the pinned image listing; the step information, the simulation class and the world view follow bshavok/hkpSimulation_b6cee0.h in open pull request 4687 at bab1302e4c (contrib/batch-72, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulation: STANDIN EXE_RTTI; declared again because the merged views in hkbAnimationBindingWithTriggers_af9940.h and hkpSimulation_b514a0.h declare no virtual functions
// stepDeltaTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the slot name of the merged bshavok/hkpSimulation_b6cd40.h, hkpSimulation_stepDeltaTime in the sibling, declared only
// Integrate, Collide, AdvanceTime, a_deltaTime, kStepDone, kStepStoppedInCollide, kStepStoppedInAdvanceTime: GUESS(low); the names of the merged bshavok/hkpSimulation_b6cd40.h
// Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, a_stepInfo: GUESS(low); virtual slots whose names are unknown
// determinismCheckFrameCounter, hkpSimulation::world, lastProcessingStep, currentTime, currentPsiTime, physicsDeltaTime, simulateUntilTime, frameMarkerPsiSnap, previousStepResult: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld_b6dcb0: STANDIN GUESS(low); a local name for hkpWorld, which owns the list of the merged Ownerb6b7c0
// Functionb57a30, Functionb6dcb0, Functionb6e8a0, g_state3271428, kStateStop, kLastStepCollide, g_timerName19f5898, stepInfo: GUESS(low)
// hkStepInfo, hkStepInfo::startTime, hkStepInfo::endTime, hkStepInfo::deltaTime, invDeltaTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged declarations have no functions
// hkStepInfo::Set, Invert, a_value, a_startTime, a_endTime: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h; Ownerb6b7c0, listeners: from unmapped/support/Ownerb6b7c0_b6b7c0.h; hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"
#include "unmapped/support/Ownerb6b7c0_b6b7c0.h"

// The name of the timer around the listeners, bound by address.
extern const char g_timerName19f5898[];

// A global word; at the value kStateStop the step ends early.
extern std::int32_t    g_state3271428;
constexpr std::int32_t kStateStop = 1;

// How far a step came.
constexpr std::uint32_t kStepDone = 0;
constexpr std::uint32_t kStepStoppedInCollide = 2;
constexpr std::uint32_t kStepStoppedInAdvanceTime = 3;

// The value of lastProcessingStep after the collision part.
constexpr std::uint8_t kLastStepCollide = 1;

// The time span of one step.
struct hkStepInfo
{
    // Stores the two ends and works out the length of the span and its inverse.
    void Set(float a_startTime, float a_endTime)
    {
        startTime = a_startTime;
        endTime = a_endTime;
        deltaTime = a_endTime - a_startTime;
        invDeltaTime = Invert(deltaTime);
    }

    // One divided by the value, or zero for zero.
    static float Invert(float a_value)
    {
        if (a_value == 0.0f) {
            return 0.0f;
        }
        return 1.0f / a_value;
    }

    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};
static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo size");

// The merged view of the owner of the listeners, with the other function called on the world.
class hkpWorld_b6dcb0 : public Ownerb6b7c0
{
public:
    void Functionb57a30(std::int32_t, std::int32_t);  // callee at 0xb57a30; its purpose and the meaning of its two numbers are unknown
};

// Steps a Havok world.
class hkpSimulation : public hkReferencedObject
{
public:
    virtual std::uint32_t stepDeltaTime(float a_deltaTime);  // 03
    virtual void          Integrate(float a_deltaTime);      // 04
    virtual std::uint32_t Collide();                         // 05
    virtual void          AdvanceTime();                     // 06
    // Virtual slots whose names are unknown.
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
    // guess: does the collision work for the time span.
    virtual void Slot11(const hkStepInfo& a_stepInfo);  // 11

    // Goes on with a step that stopped early; returns how far it came.
    std::uint32_t Functionb6dcb0();  // compared: 0xb6dcb0
    // guess: gives the time the world has reached.
    float Functionb6e8a0();  // callee at 0xb6e8a0

    std::uint32_t    determinismCheckFrameCounter;  // 10
    hkpWorld_b6dcb0* world;                         // 18
    std::uint8_t     lastProcessingStep;            // 20
    float            currentTime;                   // 24
    float            currentPsiTime;                // 28
    float            physicsDeltaTime;              // 2C
    float            simulateUntilTime;             // 30
    float            frameMarkerPsiSnap;            // 34
    std::uint32_t    previousStepResult;            // 38
};
static_assert(offsetof(hkpSimulation, world) == 0x18, "hkpSimulation::world offset");
static_assert(offsetof(hkpSimulation, lastProcessingStep) == 0x20, "hkpSimulation::lastProcessingStep offset");
static_assert(offsetof(hkpSimulation, currentTime) == 0x24, "hkpSimulation::currentTime offset");
static_assert(offsetof(hkpSimulation, previousStepResult) == 0x38, "hkpSimulation::previousStepResult offset");
static_assert(sizeof(hkpSimulation) == 0x40, "hkpSimulation size");
