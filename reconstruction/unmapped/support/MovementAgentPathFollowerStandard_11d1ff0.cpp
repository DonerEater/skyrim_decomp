// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, unmapped/support/FreeFunction_1204080.h, unmapped/leaves/Unk120e4a0_120e4a0.h and unmapped/support/FreeFunction_11cb3c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MovementAgentPathFollowerStandard_11d1ff0::GetCurrentGoalFaceTarget.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11d1ff0 MovementAgentPathFollowerStandard_11d1ff0::GetCurrentGoalFaceTarget
// CI hash: 0x11d1ff0 ?GetCurrentGoalFaceTarget@MovementAgentPathFollowerStandard_11d1ff0@@QEBA_NAEAUBSPathingFaceTarget_11d1ff0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:550
// Adapted bodies: MovementAgentPathFollowerStandard_11d1ff0::GetCurrentGoalFaceTarget, from src/f4staging/f4blk_142500000_a_o2.cpp (0x14250ab50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovementAgentPathFollowerStandard_11d1ff0.h"

// In states 1 to 8 and 13, when the path has a last node and is complete (or is not on its last segment and the node passes the callee's test), gives an angle target taken from the node's door heading turned by pi or else from its direction, with a tolerance and the origin point; otherwise takes the target from the request's goal when its flags ask for it; returns false when neither applies.
bool MovementAgentPathFollowerStandard_11d1ff0::GetCurrentGoalFaceTarget(BSPathingFaceTarget_11d1ff0& arOutFaceTarget) const
{
    if ((eState >= 1 && eState <= 8) || eState == 13) {
        if (spPath && spPath->uiNodeCount != 0) {
            BSPathingNode_11d1ff0* pNode = spPath->GetLastNode();
            if (pNode && (spPath->bComplete || (spPath->uiCurrentSegment != spPath->uiSegmentCount - 1 &&
                                                Function1204080(reinterpret_cast<const Holder_1204080*>(pNode))))) {
                arOutFaceTarget.eType = BSPathingFaceTarget_11d1ff0::FACE_TARGET_ANGLE;
                if (Function1204080(reinterpret_cast<const Holder_1204080*>(pNode)) && pNode->pDoorData &&
                    pNode->pDoorData->pDoor->GetDoorHeading(arOutFaceTarget.fAngle)) {
                    arOutFaceTarget.fAngle += 3.1415927f;
                } else {
                    arOutFaceTarget.fAngle = reinterpret_cast<Unk120e4a0*>(pNode->Direction)->Function120e4a0();
                }
                arOutFaceTarget.fAngleToleranceCW = g_number20d3ec0 * g_number18121c8;
                arOutFaceTarget.Point.x = g_pointOrigin331c458.x;
                arOutFaceTarget.Point.y = g_pointOrigin331c458.y;
                arOutFaceTarget.Point.z = g_pointOrigin331c458.z;
                return true;
            }
        }
    }
    if (spRequest && (spRequest->ucGoalFlags & 0xc)) {
        Function11cb3c0(reinterpret_cast<const Source_11cb3c0*>(spRequest->Goal), reinterpret_cast<Result_11cb3c0*>(&arOutFaceTarget));
        return true;
    }
    return false;
}
