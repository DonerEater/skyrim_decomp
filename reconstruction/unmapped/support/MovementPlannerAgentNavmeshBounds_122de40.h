// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSTSmallArray_cd27f0.h and skyrim_shared/pathfinding/Unlock11b6ae0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: MovementPlannerAgentNavmeshBounds_122de40::RequestObstacleSet.
// OS_BUILDING, BOR_INVALID, BOR_SUCCESS, BOR_FAILED, OS_INVALID, OS_TESTING, polygons, pPolygon, count, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// MovementPlannerAgentNavmeshBounds_122de40::RequestObstacleSet, NavmeshBoundsBuildObstacleOperation_122de40, BUILD_OBSTACLE_RESULT, OBSTACLE_STATE, DoGetMovementWidth, eState, fTimeSinceLastRequest, spPendingObstacles, pMovementState, Polygons, eResult, Location, fDistance, fOffset, pPtr, arLocation, afDistance: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// MovementPlannerAgentNavmeshBounds_122de40, BSIntrusiveRefCounted_122de40, IMovementState_122de40, BSTSmartPointer_122de40, MovementAgentBase_122de40: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// Function1212790, g_number20d4990, g_pointer32309e8, unk00, unk04, unk2BC, unk18, unk44, unk4C, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, manager, operation: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Path11b6ae0, Unlock11b6ae0, Function11b6ae0: from skyrim_shared/pathfinding/Unlock11b6ae0.h, labelled there
// BSTSmallArray, SmallArrayHolder1247d70, Free, GetData, size: from bscore/BSTSmallArray_cd27f0.h, labelled there
#pragma once

#include "../../bscore/BSTSmallArray_cd27f0.h"
#include "../../skyrim_shared/pathfinding/Unlock11b6ae0.h"

#include <cstdint>

// The reference count at the start of the operation.
struct BSIntrusiveRefCounted_122de40
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted_122de40) == 0x4, "BSIntrusiveRefCounted_122de40 size");

// Partial view of IMovementState: its table up to the last slot that is called.
class IMovementState_122de40
{
public:
    virtual void Unk_00();                    // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual void Unk_03();                    // 03
    virtual void Unk_04();                    // 04
    virtual void Unk_05();                    // 05
    virtual void Unk_06();                    // 06
    virtual void Unk_07();                    // 07
    virtual void Unk_08();                    // 08
    virtual void Unk_09();                    // 09
    virtual float DoGetMovementWidth() const;  // 0A
};

// What the code uses of NavmeshBoundsBuildObstacleOperation: Polygons, eResult, Location and others.
struct NavmeshBoundsBuildObstacleOperation_122de40 : public BSIntrusiveRefCounted_122de40
{
    enum BUILD_OBSTACLE_RESULT : int
    {
        BOR_INVALID = -1,
        BOR_SUCCESS = 0,
        BOR_FAILED = 1
    };

    std::uint32_t         unk04;      // 04
    BSTSmallArray<0x2A0>  Polygons;   // 08; elements of the SmallArrayHolder1247d70 kind
    BUILD_OBSTACLE_RESULT eResult;    // 2B8
    std::uint32_t         unk2BC;     // 2BC
    Path11b6ae0           Location;   // 2C0
    float                 fDistance;  // 2F0
    float                 fOffset;    // 2F4
};
static_assert(sizeof(BSTSmallArray<0x2A0>) == 0x2B0, "polygon array size");
static_assert(sizeof(Path11b6ae0) == 0x30, "Path11b6ae0 size");

// What the code uses of MovementAgentBase: pMovementState; the unknown members only keep the places.
struct MovementAgentBase_122de40
{
    std::uint64_t                 unk00[2];        // 00
    const IMovementState_122de40* pMovementState;  // 10
};
static_assert(sizeof(MovementAgentBase_122de40) == 0x18, "MovementAgentBase_122de40 size");

// Partial view of BSTSmartPointer: pPtr.
struct BSTSmartPointer_122de40
{
    NavmeshBoundsBuildObstacleOperation_122de40* pPtr;  // 00
};
static_assert(sizeof(BSTSmartPointer_122de40) == 0x8, "BSTSmartPointer_122de40 size");

// Partial view of MovementPlannerAgentNavmeshBounds: eState, fTimeSinceLastRequest and spPendingObstacles; the unknown members only keep the places.
struct MovementPlannerAgentNavmeshBounds_122de40 : public MovementAgentBase_122de40
{
    enum OBSTACLE_STATE : int
    {
        OS_INVALID = -1,
        OS_BUILDING = 0,
        OS_TESTING = 1
    };

    // Fills in the pending obstacle operation (location, distance, offset from the movement width, no result yet, no
    // polygons) and submits it; when that succeeds the state becomes building and the timer restarts. Returns the result.
    char RequestObstacleSet(const Path11b6ae0* arLocation, float afDistance);

    std::uint64_t           unk18[5];               // 18
    OBSTACLE_STATE          eState;                 // 40
    std::uint32_t           unk44;                  // 44
    float                   fTimeSinceLastRequest;  // 48
    std::uint32_t           unk4C;                  // 4C
    BSTSmartPointer_122de40 spPendingObstacles;     // 50
};

extern float g_number20d4990;    // guess: a factor on the width; not yet defined in this repository
extern void* g_pointer32309e8;   // guess: the object that takes the operation; not yet defined in this repository

// Not reconstructed here; guess: submits the operation and tells whether that worked.
char Function1212790(void* manager, void* operation);  // callee at 0x1212790
