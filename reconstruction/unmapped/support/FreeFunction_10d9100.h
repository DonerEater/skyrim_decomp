// Source exposure: mixed (the pinned image listing; the sibling decompilation; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: the body follows the sibling's PartitionMotionPairs; layouts from the CrashLogger PDB and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PartitionFixedOrKeyframed, ConstraintViolation, contactPoint, contactPointProperties, isFixedOrKeyframed, a_violations, a_numFixed, a_numNew: GUESS(low)
// kMotionKeyframed, kMotionFixed: GUESS(low); after hkpMotion::MotionType
// hkpEntity, motionType, hkConstraintInternal, entities, hkpConstraintInstance, internal: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:2275
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:153 resembles Swap
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:161 resembles Swap
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:45 resembles Swap
// body (PartitionFixedOrKeyframed and Swap): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// The motion types of bodies that the solver never moves.
constexpr std::uint8_t kMotionKeyframed = 4;
constexpr std::uint8_t kMotionFixed = 5;

struct hkpEntity
{
    bool isFixedOrKeyframed() const { return motionType == kMotionKeyframed || motionType == kMotionFixed; }

    std::uint8_t unk000[0x160];  // 000
    std::uint8_t motionType;     // 160
};
static_assert(offsetof(hkpEntity, motionType) == 0x160, "hkpEntity::motionType offset");

struct hkConstraintInternal
{
    void*      constraint;   // 00
    hkpEntity* entities[2];  // 08
};

struct hkpConstraintInstance
{
    std::uint8_t          unk00[0x60];  // 00
    hkConstraintInternal* internal;     // 60
};
static_assert(offsetof(hkpConstraintInstance, internal) == 0x60, "hkpConstraintInstance::internal offset");

// A constraint that a time-of-impact step has to solve again, and the contact that breaks it.
struct ConstraintViolation
{
    hkpConstraintInstance* constraint;              // 00
    const void*            contactPoint;            // 08
    const void*            contactPointProperties;  // 10
};
static_assert(sizeof(ConstraintViolation) == 0x18, "ConstraintViolation size");

void PartitionFixedOrKeyframed(hkArray<ConstraintViolation>& a_violations, int& a_numFixed, int a_numNew);  // compared: 0x10d9100
