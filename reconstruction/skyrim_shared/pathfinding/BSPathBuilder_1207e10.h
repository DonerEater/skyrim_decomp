// Source exposure: mixed (sibling sources; CrashLogger PDB names and layouts; community headers; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_4_f4_mbstarray.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2.cpp:96 (the name GetRayCastPath)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:90 (BSNavmeshEdgeLocation; the member names are those of the merged BSPathingSearchRayCast1240f30.h)
// BSPathBuilder, BSPathingSearchRayCast, BSTaskletManager: EXE_RTTI
// BuildStraightPathUsingRayCasts, IPathBuilder, RAYCASTPATH_RESULT, BSRayCastPathRequest, BSRayCastPath, eType, eResult, spInitialPathRequest, StartLocation, GoalLocation, Edges, Nodes, spRequest, BuildPath, BSPathManagerUtils, QIsTaskletThread: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSWin32TaskletManager, GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentThreadId: OBSERVED; the import at 0x17c8440
// kInProgress, kSucceeded, kFailed, kStraightPath, g_useRayCasts20d4270, Slot01, Slot02, Slot03, a_threadID, a_from, a_to, a_outPath, a_request, a_path, request, path, search, unk08, unk0C, unk38, unk68, unk70, unk74, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkBC, unkC0: GUESS(low); Slot03 as in the merged AStarSearch_123d670.h; that the nodes are plain locations rests on the size of the array's elements, 0x30 bytes
// BSNavmeshEdgeLocation::triangle, BSNavmeshEdgeLocation::edge, BSNavmeshEdgeLocation::point: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3def40.h"
#include "../../bsmain/Setting_69bc90.h"
#include "BSPathManager_1207e10.h"
#include "BSPathingRequest_8d9320.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A point on an edge of a navigation mesh's triangle.
struct BSNavmeshEdgeLocation
{
    void*         mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint16_t unk0A;     // 0A
    std::uint32_t unk0C;     // 0C
    std::uint32_t edge;      // 10
    std::uint32_t unk14;     // 14
    NiPoint3      point;     // 18
    std::uint32_t unk24;     // 24
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

// noinline: own body at 0x4f3660, for elements of 0x30 bytes; the image calls it out of line
extern template BSTArray<BSPathingLocation>::~BSTArray();

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kInProgress = 0,
    kSucceeded = 1,
    kFailed = 2
};

// What a search with rays has to find.
struct BSRayCastPathRequest
{
    static constexpr std::uint32_t kStraightPath = 2;

    ~BSRayCastPathRequest();  // callee at 0x8e3420

    std::uint32_t                     eType;                 // 00
    BSTSmartPointer<BSPathingRequest> spInitialPathRequest;  // 08
    BSPathingLocation                 StartLocation;         // 10
    BSPathingLocation                 GoalLocation;          // 40
    BSTArray<BSNavmeshEdgeLocation>   Edges;                 // 70
};
static_assert(sizeof(BSRayCastPathRequest) == 0x88, "BSRayCastPathRequest size");

// What a search with rays has found.
struct BSRayCastPath
{
    std::uint32_t           eType;    // 00
    RAYCASTPATH_RESULT      eResult;  // 04
    BSTArray<BSPathingLocation> Nodes;    // 08
};
static_assert(sizeof(BSRayCastPath) == 0x20, "BSRayCastPath size");

// Looks for a path by casting rays; its members are as in the merged unit of its constructor.
class BSPathingSearchRayCast
{
public:
    BSPathingSearchRayCast();           // callee at 0x123fd30
    virtual ~BSPathingSearchRayCast();  // 00; callee at 0x123fdd0

    RAYCASTPATH_RESULT BuildPath(BSRayCastPathRequest& a_request, BSRayCastPath& a_path);  // callee at 0x123fe30

    BSPathingLocation                 unk08;     // 08
    BSPathingLocation                 unk38;     // 38
    BSTSmartPointer<BSPathingRequest> unk68;     // 68
    std::uint32_t                     unk70;     // 70
    std::uint32_t                     unk74[6];  // 74
    void*                             unk90;     // 90
    std::uint32_t                     unk98;     // 98
    void*                             unkA0;     // A0
    void*                             unkA8;     // A8
    void*                             unkB0;     // B0
    std::uint32_t                     unkB8;     // B8
    float                             unkBC;     // BC
    float                             unkC0;     // C0
};
static_assert(sizeof(BSPathingSearchRayCast) == 0xC8, "BSPathingSearchRayCast size");

// Runs small jobs on threads of its own. Partial view: the slots after 03 and the members are left out.
class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();                        // 00
    virtual void Slot01();                              // 01
    virtual void Slot02() = 0;                          // 02
    virtual bool Slot03(std::uint32_t a_threadID) = 0;  // 03; guess: whether the thread is one of its own
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870

    ~BSWin32TaskletManager() override;               // 00
    void Slot02() override;                          // 02
    bool Slot03(std::uint32_t a_threadID) override;  // 03
};

namespace BSPathManagerUtils
{
    // Whether the calling thread is one of the tasklet manager's own.
    inline bool QIsTaskletThread()
    {
        BSWin32TaskletManager* const manager = BSWin32TaskletManager::GetSingleton();
        const std::uint32_t          threadID = GetCurrentThreadId();
        return manager->Slot03(threadID);
    }
}

// guess: whether paths may be looked for with rays
extern Setting g_useRayCasts20d4270;  // data at 0x20d4270

class IPathBuilder
{
public:
    virtual ~IPathBuilder();    // 00
    virtual void Slot01() = 0;  // 01
};

// Partial view up to the request.
class BSPathBuilder : public IPathBuilder
{
public:
    ~BSPathBuilder() override;  // 00
    void Slot01() override;     // 01

    // Looks for a straight path between two locations.
    RAYCASTPATH_RESULT BuildStraightPathUsingRayCasts(const BSPathingLocation& a_from, const BSPathingLocation& a_to, BSScrapArray<BSPathingLocation>& a_outPath);  // compared: 0x1207e10

    BSTSmartPointer<BSPathingRequest> spRequest;  // 08
};
static_assert(offsetof(BSPathBuilder, spRequest) == 0x8, "BSPathBuilder::spRequest offset");
