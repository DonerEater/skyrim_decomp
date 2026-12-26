// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling files and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPathingRequest::SetInitialPathHeading, from f4blk_1411d0000_b_f4.cpp:622 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingStart, BSPathingStart::location, BSPathingStart::tangent, BSPathingRequest::start, BSPathingRequest::avoidNodeArray, BSPathingRequest::unkA*, BSPathingNode, BSPathingSolution, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::currentPathingNodes, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingAvoidNodeArray, BSPathingRequest::SetInitialPathHeading, afHeading: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSPathingLocation::unk*, BSPathingStart::unk*, BSPathingRequest::kHasHeading, BSPathingRequest::GetTypeId, BSPathingRequest::Slot*, BSPathingRequest::unk*, BSPathingNode::unk*, BSPathingSolution::unk*, BSPathingSolution::currentCapacity, BSPathingSolution::currentSize, BSPathingSolution::unkA*, CombatPathingRequest::Function8e4f90, a_path, a_rhs: GUESS(low)
// BSPathingRequest, PathingRequest, CombatPathingRequest, CombatPathingRequestStandard, CombatPathingRequestAdapter: EXE_RTTI
// CombatPathingRequestMultiGoal: STANDIN EXE_RTTI
// BSNavmeshInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

class BSNavmeshInfo;
class BSPathingAvoidNodeArray;

// A cell of the navigation meshes.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    BSPathingLocation();                                           // callee at 0x11b65c0
    ~BSPathingLocation();                                          // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18; an engine array of BSNavmeshInfo pointers
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path starts and the direction it starts in.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// What a path is asked for. The goal and what follows the places to avoid are left as numbers.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    static constexpr std::uint8_t kHasHeading = 1;

    virtual ~BSPathingRequest();              // 00
    virtual std::uint32_t GetTypeId() const;  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06

    // Sets the direction the path starts in.
    void SetInitialPathHeading(float afHeading)
    {
        start.tangent = afHeading;
        start.location.clientData = kHasHeading;
    }

    BSPathingStart                           start;           // 010
    std::uint64_t                            unk48[10];       // 048
    BSTSmartPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 098; a member of BSPathingRestrictions in the CrashLogger types, at the same place
    std::uint64_t                            unkA0[12];       // 0A0
};
static_assert(offsetof(BSPathingRequest, avoidNodeArray) == 0x98, "BSPathingRequest::avoidNodeArray offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
};

// One node of a path.
struct BSPathingNode
{
    std::uint64_t unk00[6];  // 00
    void*         unk30;     // 30
    float         unk38[4];  // 38
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A finished path. Its destructor is defined elsewhere.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    std::uint32_t  unk04;                       // 04
    std::uint64_t  unk08[16];                   // 08; the virtual nodes, kept in place while there are few
    std::int32_t   firstLoadedVirtualNodeIndex; // 88
    std::int32_t   lastLoadedVirtualNodeIndex;  // 8C
    BSPathingNode* currentPathingNodes;         // 90
    std::uint32_t  currentCapacity;             // 98
    std::uint32_t  unk9C;                       // 9C
    std::uint32_t  currentSize;                 // A0
    std::uint32_t  unkA4;                       // A4
    bool           bIncompletePath;             // A8
    bool           bRequestGoalUnused;          // A9
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Partial view: its own slots, which start at 07, are left out.
class CombatPathingRequest : public PathingRequest
{
public:
    void Function8e4f90(const BSTSmartPointer<BSPathingSolution>& a_path);  // callee at 0x8e4f90
};

// The kinds of requests that fighting actors make. Partial views: their own members are left out.
class CombatPathingRequestStandard : public CombatPathingRequest
{
};

class CombatPathingRequestAdapter : public CombatPathingRequest
{
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
};
