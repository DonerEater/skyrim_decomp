// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: drafted from the pinned image listing; it has no counterpart in the cited sibling files
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:149
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x122cb80 MovementHandlerAgentStrafing::UpdateSmallDelta
// Adapted bodies: none in this file
#include "MovementHandlerAgentStrafing_122cb80.h"

// Turns an actor that cannot walk sideways: a move that points too far from its facing makes it face the other way.
void MovementHandlerAgentStrafing::UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData)
{
    Movement::MaxSpeeds maxSpeeds;
    if (movementState->DoGetCurrentMaxSpeeds(maxSpeeds) && !maxSpeeds.CanStrafe()) {
        MovementHandlerUpdateDataSmallDelta& data = arUpdateData.rUpdateData;
        if (data.Translation.fSpeed > kMinimumSpeed) {
            const float heading = data.Translation.Angle.z;
            const float turn = BSAngleWrap(heading - data.Angle.z);
            if (std::fabs(turn) > g_strafeAngle20d4918.GetFloat() * kDegToRad) {
                data.Angle.z = heading + kPi;
            }
        }
    }
}
