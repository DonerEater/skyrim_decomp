// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: MovementHandlerArbiter_1223dd0::UpdateSmallDelta.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1223dd0 MovementHandlerArbiter_1223dd0::UpdateSmallDelta
// CI hash: 0x1223dd0 ?UpdateSmallDelta@MovementHandlerArbiter_1223dd0@@QEAAXAEAUMovementHandlerUpdateDataSmallDelta_1223dd0@@AEAUMovementHandlerOutputDataSmallDelta_1223dd0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_8_o2.cpp:241
// Adapted bodies: MovementHandlerArbiter_1223dd0::UpdateSmallDelta, from src/f4staging/f4blk_1424e0000_8_o2.cpp (0x1424e8320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovementHandlerArbiter_1223dd0.h"

// Copies four values of the update data into State, lets every agent update and passes both data to the trackers,
// then copies the output speed, translation and rotation into State.
void MovementHandlerArbiter_1223dd0::UpdateSmallDelta(MovementHandlerUpdateDataSmallDelta_1223dd0& arUpdateData,
                                                      MovementHandlerOutputDataSmallDelta_1223dd0& arRetData)
{
    State.fSpeed = arUpdateData.unk4C;
    State.fTranslationY = arUpdateData.Translation.z;
    State.fAngleZ = arUpdateData.Angle.z;
    State.fTimeDelta = arUpdateData.fTimeDelta;
    MovementHandlerAgentUpdateData_1223dd0 agentUpdateData;
    agentUpdateData.pUpdateData = &arUpdateData;
    agentUpdateData.pRetData = &arRetData;
    for (std::uint32_t i = 0; i < pAgentsA.size; ++i) {
        pAgentsA.data[i]->UpdateSmallDelta(agentUpdateData);
        pInDataTracker->TrackData(pAgentsA.data[i], agentUpdateData.pUpdateData);
        pOutDataTracker->TrackData(pAgentsA.data[i], agentUpdateData.pRetData);
    }
    State.fOutSpeed = arRetData.fSpeed;
    State.OutTranslation.x = arRetData.Translation.x;
    State.OutTranslation.y = arRetData.Translation.y;
    State.OutTranslation.z = arRetData.Translation.z;
    State.OutRotation.x = arRetData.Rotation.x;
    State.OutRotation.y = arRetData.Rotation.y;
    State.OutRotation.z = arRetData.Rotation.z;
}
