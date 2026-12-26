// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations cut down from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the owner CrashLogger gives, only the base the function changes
// hkpConstraintOwner, hkpConstraintInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpConstraintOwner without its own virtual functions
// constraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionb7c160, a_other: GUESS(low); CrashLogger has only an address for the function
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// What the solver needs to know about a group of constraints.
struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo size");

class hkpConstraintOwner : public hkReferencedObject
{
public:
    hkpConstraintInfo constraintInfo;  // 10
};
static_assert(offsetof(hkpConstraintOwner, constraintInfo) == 0x10, "hkpConstraintOwner::constraintInfo offset");
static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner size");

class hkpSimulationIsland : public hkpConstraintOwner
{
public:
    void Functionb7c160(const hkpSimulationIsland& a_other);  // compared: 0xb7c160
};
