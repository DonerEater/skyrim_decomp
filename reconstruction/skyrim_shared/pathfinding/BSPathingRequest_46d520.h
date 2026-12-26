// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing; the executable's run-time type information; through the included headers, sibling sources).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingRequest: EXE_RTTI STANDIN; all slots and the full size, the members after the goal are left as numbers
// BSPathingStart, BSPathingGoal, BSPathingLocation, start, goal, location, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::GetTypeId: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_6a5040.h
// point, Slot02 to Slot06, unk0C, unk2C, unk34, unk4C, unk98: GUESS(low)
// BSIntrusiveRefCounted, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"

// A place in the world and on the navigation mesh.
struct BSPathingLocation
{
    NiPoint3      point;             // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path is to end, and how close to it.
struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// A request for a path; the last holder deletes it.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();              // 00
    virtual std::uint32_t GetTypeId() const;  // 01
    virtual void          Slot02();           // 02
    virtual void          Slot03();           // 03
    virtual void          Slot04();           // 04
    virtual void          Slot05();           // 05
    virtual void          Slot06();           // 06

    BSPathingStart start;      // 10
    BSPathingGoal  goal;       // 48
    std::uint64_t  unk98[13];  // 98
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");
