// Source exposure: mixed (CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: declarations follow the merged skyrim_shared/pathfinding/BSPathingNode.h and the sources of the labels below; bases were checked against the image's class tables, offsets against the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The merged BSPathingNode.h brings a point and a smart pointer that cannot stand beside the shared scene and reference headers; this one gives the same path classes on top of those. Partial views.
// Adapted bodies: BSPathingGoal::operator= (f4blk_140790000_4_o2_mbstarrayheap.cpp:45); BSPathingSolution::GetLastNode (f4blk_142500000_a_o2.cpp:261)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:261
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_o2.cpp:1290
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingCell, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, BSPathingNode::location, BSPathingNode::actionAtNode, BSPathingNode::tangent, BSVirtualPathingNode, BSVirtualPathingNode::location, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSolution, BSPathingSolution::virtualPathingNodes, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::currentPathingNodes, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStart, BSPathingStart::location, BSPathingStart::tangent, BSPathingGoal, BSPathingGoal::targetPoint, BSPathingGoal::targetAngleTolerance, BSPathingGoal::location, BSPathingGoal::zDelta, BSPathingGoal::goalRadius, BSPathingGoal::normalizeSpeedAtGoal, BSPathingRequest::start, BSPathingRequest::goal, Pathing: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest: EXE_RTTI
// MovementMessage::GetMessageType, MovementMessage::AsPathFollowerAction, IPathFollowerAction, BSPathingNode::GetActionAtNode, BSPathingNode::IsTeleportDoorNode, BSPathingSolution::GetLastNode, BSPathingSolution::FindClosestPointOnVirtualPath, BSPathingGoal::operator=, arGoal, BSPathingRequest::speedParameters, BSPathingRequest::GetMovementParameters, IMovementSpeedParameters, IMovementSpeedParameters::GetNormalizedSpeed, Pathing::MakePathingLocation, apActor, apRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessageWarpToLocation, OptWarpToMessage, OptWarpToMessage::Location, OptWarpToMessage::Angle, OptWarpToMessage::uiMessageCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f4.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:1697
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_b_f4.cpp:48
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
// MovementMessageWarpToLocation::GetClassType: GUESS(low); a comment in f4blk_140dd0000_f_o2.cpp:827 of the same sister game gives the callee this name
// BSVirtualPathingNode::action, BSPathingNode::Function1204030, BSPathingGoal::Function11cb430, Pathing::Function11be520, Pathing::Function11be5f0, Pathing::Function11be7d0, MovementMessage::Slot02 to MovementMessage::Slot04, a_action, a_other, a_location, a_closest, a_position, a_point, a_tolerance, a_arg2, a_arg3, a_request, a_solution, unk0C, unk2C, unk34, unk44, unk98, unkB4, unkB8: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_7fe600.h; BSTArray, BSTSmallArray: from bscore/BSTArray_3c39c0.h; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h; labelled there
// BSPathingRequest: EXE_RTTI
// CrashLogger calls the first form of Pathing::MakePathingLocation Pathing::BuildFollowPath.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"

class Actor;
class BSNavmeshInfo;
class BSPathingCell;
class TESObjectREFR;
struct IPathFollowerAction;

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                             // callee at 0x11b65c0
    BSPathingLocation(const BSPathingLocation& a_other);             // callee at 0x11b6600
    ~BSPathingLocation();                                            // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Something an actor does when it reaches a node, such as a jump.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();                            // 00
    virtual std::uint32_t        GetMessageType() const = 0;  // 01
    virtual void                 Slot02();                 // 02
    virtual void                 Slot03();                 // 03
    virtual void                 Slot04();                 // 04
    virtual IPathFollowerAction* AsPathFollowerAction();   // 05
};

// One step on a loaded navigation mesh.
class BSPathingNode
{
public:
    // Hands out the action of the node; fails when it has none.
    bool GetActionAtNode(BSTSmartPointer<MovementMessage>& a_action) const;  // callee at 0x12041b0
    bool IsTeleportDoorNode() const;                                         // callee at 0x1204080

    // Takes over a counted action.
    void Function1204030(const BSTSmartPointer<MovementMessage>& a_action);  // callee at 0x1204030

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(offsetof(BSPathingNode, tangent) == 0x38, "BSPathingNode::tangent offset");
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// One step between the parts of the world that are not loaded.
class BSVirtualPathingNode
{
public:
    BSPathingLocation                location;  // 00
    BSTSmartPointer<MovementMessage> action;    // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// A path that was found; it counts its owners.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    // The last step on a loaded mesh, or null when there is none.
    BSPathingNode* GetLastNode() const
    {
        return currentPathingNodes._size != 0 ? currentPathingNodes.QBuffer() + (currentPathingNodes._size - 1) : nullptr;
    }

    // Finds the point of the path that is closest to a place, and how far along the path it lies.
    bool FindClosestPointOnVirtualPath(const BSPathingLocation& a_location, BSPathingLocation& a_closest, float& a_position) const;  // callee at 0x11d9080

    BSTSmallArray<BSVirtualPathingNode, 2> virtualPathingNodes;          // 08
    std::int32_t                           firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                           lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode>                currentPathingNodes;          // 90
    bool                                   bIncompletePath;              // A8
    bool                                   bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, firstLoadedVirtualNodeIndex) == 0x88, "BSPathingSolution::firstLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Where a path is to begin.
class BSPathingStart
{
public:
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path is to end.
class BSPathingGoal
{
public:
    // guess: the angle tolerance keeps its value; the image copies every other member.
    BSPathingGoal& operator=(const BSPathingGoal& arGoal)
    {
        location = arGoal.location;
        zDelta = arGoal.zDelta;
        goalRadius = arGoal.goalRadius;
        targetPoint = arGoal.targetPoint;
        normalizeSpeedAtGoal = arGoal.normalizeSpeedAtGoal;
        return *this;
    }

    // Asks the path to end facing a point, within an angle.
    void Function11cb430(const NiPoint3& a_point, float a_tolerance, bool a_arg3);  // callee at 0x11cb430

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// The speeds a mover is asked to keep to.
class IMovementSpeedParameters
{
public:
    virtual ~IMovementSpeedParameters();       // 00
    virtual float GetNormalizedSpeed() const;  // 01
};

// What a path is asked for: where it begins and ends, and how it may run.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    const IMovementSpeedParameters* GetMovementParameters() const { return speedParameters; }

    std::uint32_t                   unk0C;            // 0C
    BSPathingStart                  start;            // 10
    BSPathingGoal                   goal;             // 48
    std::uint32_t                   unk98[7];         // 98
    float                           unkB4;            // B4
    std::uint32_t                   unkB8[0x10];      // B8
    const IMovementSpeedParameters* speedParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");
static_assert(offsetof(BSPathingRequest, speedParameters) == 0xF8, "BSPathingRequest::speedParameters offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    ~PathingRequest() override;  // 00
};

// The navigation system. Partial view: its five bases (pathing, cell manager, event sink, singleton, movement manager) and its members are left out.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* apActor);        // callee at 0x4d71a0
    BSPathingLocation MakePathingLocation(const TESObjectREFR* apRef);  // callee at 0x4d7280

    void Function11be520(const BSPathingRequest* a_request, BSPathingSolution* a_solution);  // callee at 0x11be520
    void Function11be5f0(const BSPathingRequest* a_request, BSPathingSolution* a_solution);  // callee at 0x11be5f0
    void Function11be7d0(BSPathingSolution* a_solution, float a_arg2);                       // callee at 0x11be7d0
};

// A message that jumps to a location. Partial view: only its type number is used.
class MovementMessageWarpToLocation : public MovementMessage
{
public:
    // The type number of the class.
    static std::uint32_t GetClassType();  // callee at 0x1217cd0
};

// A request to warp an actor to a location.
struct OptWarpToMessage
{
    BSPathingLocation Location;        // 00
    NiPoint3          Angle;           // 30
    std::uint32_t     uiMessageCount;  // 3C
};
static_assert(sizeof(OptWarpToMessage) == 0x40, "OptWarpToMessage size");
