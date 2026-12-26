// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:447 (the names of the path follower action)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// MovementMessage: EXE_RTTI
// BSPathingStart, BSPathingStart::tangent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, BSPathingLocation::flags, clientData, BSPathingCell, BSPathingNode, actionAtNode: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSPathingNode.h, whose MovementMessage stops before the slots called here
// IPathFollowerAction, GetPathFollowerAction, GetActionAtNode, BSPathingNode::action (a_action here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessage::Slot01, Slot04, Write, Read, MovementReadStream, a_stream, unk* fields: GUESS(low); the slots of the message follow the calls in the listings
#pragma once

#include <cstdint>

#include "../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"

class BSPathingCell;
struct IPathFollowerAction;
class MovementReadStream;

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();                              // 00
    virtual void                 Slot01() = 0;               // 01
    virtual void                 Write(void* a_stream) = 0;  // 02
    virtual void                 Read(MovementReadStream* a_stream) = 0;  // 03
    virtual void                 Slot04();                   // 04
    virtual IPathFollowerAction* GetPathFollowerAction();    // 05

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    void*                          navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
class BSPathingNode
{
public:
    // Hands out the action of the node; fails when it has none.
    bool GetActionAtNode(BSTSmartPointer<MovementMessage>& a_action) const;  // callee at 0x12041b0

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// Where a path begins and which way the mover faces there.
class BSPathingStart
{
public:
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");
