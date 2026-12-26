// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, unmapped/support/FreeFunction_1204080.h, unmapped/leaves/Unk120e4a0_120e4a0.h and unmapped/support/FreeFunction_11cb3c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MovementAgentPathFollowerStandard_11d1ff0::GetCurrentGoalFaceTarget.
// FACE_TARGET_NONE, FACE_TARGET_ANGLE, pNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// MovementAgentPathFollowerStandard_11d1ff0::GetCurrentGoalFaceTarget, BSPathingFaceTarget_11d1ff0, BSPathingDoorData_11d1ff0, IPathingDoorHeading_11d1ff0, FACE_TARGET_TYPE, GetLastNode, GetDoorHeading, eState, eType, Point, fAngle, fAngleToleranceCW, uiSegmentCount, uiCurrentSegment, pNodes, uiNodeCount, pDoorData, Direction, pDoor, Goal, ucGoalFlags, arOutFaceTarget, arHeading: GUESS(low)
// MovementAgentPathFollowerStandard_11d1ff0: STANDIN GUESS(low); partial view of MovementAgentPathFollowerStandard (skyrim/ai/movement/MovementAgentPathFollowerStandard_11cfff0.h), which declares this function with other parameters; only what the code uses is declared
// BSPathingSolution_11d1ff0: STANDIN GUESS(low); partial view of BSPathingSolution (skyrim_shared/pathfinding/BSPathBuilder_1204600.h), only what the code uses is declared
// BSPathingNode_11d1ff0: STANDIN GUESS(low); partial view of BSPathingNode (bscore/BSTArray_11dca30.h), only what the code uses is declared
// BSPathingRequest_11d1ff0: STANDIN GUESS(low); partial view of BSPathingRequest (skyrim_shared/pathfinding/BSPathingRequest.h), only what the code uses is declared
// MovementAgentPathFollowerStandard_11d1ff0::spPath, BSPathingSolution_11d1ff0::bComplete, MovementAgentPathFollowerStandard_11d1ff0::spRequest: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// g_number18121c8, g_number20d3ec0, unk00, unk84, unk88, unk98, unkA4, unk11C, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: GUESS(low)
// NiPoint3, x, y, z, g_pointOrigin331c458: from gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there
// Function1204080, Holder_1204080: from unmapped/support/FreeFunction_1204080.h, labelled there
// Unk120e4a0, Function120e4a0: from unmapped/leaves/Unk120e4a0_120e4a0.h, labelled there
// Function11cb3c0, Source_11cb3c0, Result_11cb3c0: from unmapped/support/FreeFunction_11cb3c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h"
#include "FreeFunction_1204080.h"
#include "FreeFunction_11cb3c0.h"
#include "../leaves/Unk120e4a0_120e4a0.h"

// The face target that is filled in: its type, a point, an angle and a tolerance.
struct BSPathingFaceTarget_11d1ff0
{
    enum FACE_TARGET_TYPE
    {
        FACE_TARGET_NONE = 0,
        FACE_TARGET_ANGLE = 1
    };

    FACE_TARGET_TYPE eType;              // 00
    NiPoint3         Point;              // 04
    float            fAngle;             // 10
    float            fAngleToleranceCW;  // 14
};

// A door object asked for its heading through slot 0C.
class IPathingDoorHeading_11d1ff0
{
  public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    // Not reconstructed here; guess: writes the heading of the door and returns true when it has one.
    virtual bool GetDoorHeading(float& arHeading) const;  // 0C
};

// The door data of a path node; the unknown members only keep the places.
struct BSPathingDoorData_11d1ff0
{
    std::uint64_t                unk00[2];  // 00
    IPathingDoorHeading_11d1ff0* pDoor;     // 10
};

// A path node; the unknown members only keep the places.
struct BSPathingNode_11d1ff0
{
    std::uint64_t              unk00[6];   // 00
    BSPathingDoorData_11d1ff0* pDoorData;  // 30
    float                      Direction[3];  // 38
};
static_assert(sizeof(BSPathingNode_11d1ff0) == 0x48, "BSPathingNode_11d1ff0 size");

// The current path; the unknown members only keep the places.
struct BSPathingSolution_11d1ff0
{
    // Returns the last node, or null when the path has none.
    BSPathingNode_11d1ff0* GetLastNode() const
    {
        if (uiNodeCount == 0) {
            return nullptr;
        }
        return &pNodes[uiNodeCount - 1];
    }

    std::uint64_t          unk00[16];         // 00
    std::uint32_t          uiSegmentCount;    // 80
    std::uint32_t          unk84;             // 84
    std::uint32_t          unk88;             // 88
    std::uint32_t          uiCurrentSegment;  // 8C
    BSPathingNode_11d1ff0* pNodes;            // 90
    std::uint64_t          unk98;             // 98
    std::uint32_t          uiNodeCount;       // A0
    std::uint32_t          unkA4;             // A4
    bool                   bComplete;         // A8
};

// The path request; the unknown members only keep the places.
struct BSPathingRequest_11d1ff0
{
    std::uint64_t unk00[9];     // 00
    std::uint8_t  Goal[0x3B];   // 48
    std::uint8_t  ucGoalFlags;  // 83
};

// The path follower: its state number, request and path; the unknown members only keep the places.
struct MovementAgentPathFollowerStandard_11d1ff0
{
    // In states 1 to 8 and 13, when the path has a last node and is complete (or is not on its last segment and the node passes the callee's test), gives an angle target taken from the node's door heading turned by pi or else from its direction, with a tolerance and the origin point; otherwise takes the target from the request's goal when its flags ask for it; returns false when neither applies.
    bool GetCurrentGoalFaceTarget(BSPathingFaceTarget_11d1ff0& arOutFaceTarget) const;

    std::uint64_t              unk00[35];  // 00
    std::uint32_t              eState;     // 118
    std::uint32_t              unk11C;     // 11C
    BSPathingRequest_11d1ff0*  spRequest;  // 120
    BSPathingSolution_11d1ff0* spPath;     // 128
};

extern float g_number18121c8;  // address 0x18121c8
extern float g_number20d3ec0;  // address 0x20d3ec0
