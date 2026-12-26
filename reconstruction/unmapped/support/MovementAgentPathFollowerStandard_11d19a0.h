// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// x, y, z, fpointOnRadiusParameter, flastParameter, fdistFromLastNodeToPointOnRadius, goalLocation, ignorePoint3, fhalfHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// MovementAgentPathFollowerStandard_11d19a0::ComputePointOnGoalRadiusParameter, GetGoalLocation, GetNumNodes, GetLastNode, GetFirstNode, FindPointOnPathOnCylinder, SqrLengthFromVerticalSegment, spRequest, spPath, pPtr, pNodes, uiNodeCount, fGoalHalfHeight, Location, ucFlags, arGoalLocation, arfGoalRadius, arCylinderCenter, afCylinderRadius, afCylinderHalfHeight, afCurrentParameter, abForward, arfNewSplineT, arNewPoint, afTolerance, arPoint, arSegmentMidPoint, afSegmentHalfHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// BSTSmartPointerSecond_11d19a0: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// BSNavmeshMath_11d19a0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// MovementAgent_11d19a0, IMovementQueryPathFollowing_11d19a0, MovementAgentPathFollowerStandard_11d19a0, BSTSmartPointer_11d19a0, BSPathingSolution_11d19a0, BSPathingRequest_11d19a0, BSPathingNode_11d19a0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; own views of only what the code uses
// The placement of the two smart pointers and of the goal slot comes from the pinned image.
// unk0C, unk28, unk2A, unk2C, unk00, unk98, unk08, unk30, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// NiPoint3, g_pointOrigin331c458: from gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h"

// Partial view of BSPathingNode: Location and ucFlags; the unknown members only keep the places.
struct BSPathingNode_11d19a0
{
    NiPoint3 Location;  // 00
    std::uint32_t    unk0C[7];  // 0C
    std::uint16_t    unk28;     // 28
    std::uint8_t     unk2A;     // 2A
    std::uint8_t     ucFlags;   // 2B
    std::uint32_t    unk2C[7];  // 2C
};
static_assert(sizeof(BSPathingNode_11d19a0) == 0x48, "BSPathingNode_11d19a0 size");

// Partial view of BSPathingSolution: pNodes and uiNodeCount; the unknown members only keep the places.
struct BSPathingSolution_11d19a0
{
    // guess: finds the path parameter where the path meets the cylinder. Not reconstructed here; callee at 0x11d8ce0.
    bool FindPointOnPathOnCylinder(const NiPoint3 &arCylinderCenter, float afCylinderRadius, float afCylinderHalfHeight, float afCurrentParameter, bool abForward, float &arfNewSplineT, NiPoint3 &arNewPoint, float afTolerance);
    // Number of nodes.
    std::uint32_t GetNumNodes() const
    {
        return uiNodeCount;
    }
    // First node, or null when there are none.
    const BSPathingNode_11d19a0* GetFirstNode() const
    {
        return uiNodeCount ? pNodes : 0;
    }
    // Last node, or null when there are none.
    const BSPathingNode_11d19a0* GetLastNode() const
    {
        return uiNodeCount == 0 ? 0 : &pNodes[uiNodeCount - 1];
    }

    std::uint64_t          unk00[18];    // 00
    BSPathingNode_11d19a0* pNodes;       // 90
    std::uint64_t          unk98;        // 98
    std::uint32_t          uiNodeCount;  // A0
};

// Partial view of BSPathingRequest: fGoalHalfHeight; the unknown members only keep the places.
struct BSPathingRequest_11d19a0
{
    std::uint64_t unk00[17];        // 00
    float         fGoalHalfHeight;  // 88
};

// What the code uses of BSNavmeshMath.
struct BSNavmeshMath_11d19a0
{
    // guess: squared distance from the point to the upright segment. Not reconstructed here; callee at 0x11fd2a0.
    static float SqrLengthFromVerticalSegment(const NiPoint3 &arPoint, const NiPoint3 &arSegmentMidPoint, float afSegmentHalfHeight);
};

// Partial view of MovementAgent: its table up to the last slot that is called.
class MovementAgent_11d19a0
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(MovementAgent_11d19a0) == 0x28, "MovementAgent_11d19a0 size");

// Partial view of IMovementQueryPathFollowing: its table up to the last slot that is called.
class IMovementQueryPathFollowing_11d19a0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual bool GetGoalLocation(NiPoint3 &arGoalLocation, float &arfGoalRadius) const = 0;  // 05
};
static_assert(sizeof(IMovementQueryPathFollowing_11d19a0) == 0x8, "IMovementQueryPathFollowing_11d19a0 size");

// What the code uses of BSTSmartPointerSecond: pPtr.
struct BSTSmartPointerSecond_11d19a0
{
    // The held request.
    operator BSPathingRequest_11d19a0*() const
    {
        return pPtr;
    }
    // Access to the held object.
    BSPathingRequest_11d19a0* operator->() const
    {
        return pPtr;
    }

    BSPathingRequest_11d19a0* pPtr;  // 00
};
static_assert(sizeof(BSTSmartPointerSecond_11d19a0) == 0x8, "BSTSmartPointerSecond_11d19a0 size");

// Partial view of BSTSmartPointer: pPtr.
struct BSTSmartPointer_11d19a0
{
    // The held solution.
    operator BSPathingSolution_11d19a0*() const
    {
        return pPtr;
    }
    // Access to the held object.
    BSPathingSolution_11d19a0* operator->() const
    {
        return pPtr;
    }

    BSPathingSolution_11d19a0* pPtr;  // 00
};
static_assert(sizeof(BSTSmartPointer_11d19a0) == 0x8, "BSTSmartPointer_11d19a0 size");

// Partial view of MovementAgentPathFollowerStandard: spRequest and spPath; the unknown members only keep the places.
class MovementAgentPathFollowerStandard_11d19a0 : public MovementAgent_11d19a0, public IMovementQueryPathFollowing_11d19a0
{
public:
    // Returns 0 without a path, a request or a positive goal radius. Otherwise returns the parameter the path search finds for the goal radius less 1;
    // when the search fails, 0 if the first node is within that radius of the goal, else the last node's parameter.
    float ComputePointOnGoalRadiusParameter() const;

    std::uint64_t                 unk30[30];  // 30
    BSTSmartPointerSecond_11d19a0 spRequest;  // 120
    BSTSmartPointer_11d19a0       spPath;     // 128
};
