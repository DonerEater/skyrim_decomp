// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; community declarations through skyrim/ai/movement/MovementAgent.h, skyrim_shared/pathfinding/PathingRequest_11cbea0.h, unmapped/support/Obj17b5d50.h and unmapped/support/Obj17b7320.h, and bscore/BSFixedString.h; skyrim/ai/movement/IMovementState_122cb80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_o2.cpp:60 (0x142544060)
// Adapted bodies: PathManagerUpdate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_o2.cpp:60 (0x142544060), CC0-1.0.
// Labels: MovementAgentActorAvoider_121df60.h.
// 0x121df60 MovementAgentActorAvoider_121df60::PathManagerUpdate
// CI hash: 0x121df60 ?PathManagerUpdate@MovementAgentActorAvoider_121df60@@UEAAXAEBUUpdateData_121df60@@AEAUReturnData_121df60@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "MovementAgentActorAvoider_121df60.h"

// Sets the result to 0. When avoidance is on and the state is 0, returns if the request's flags have only the first
// of their two low bits set, else updates the actors to avoid and, when the distance to the stopping point is over
// half of what the movement state's Unk_0B returns (guess: the actor's length), sets the result to 3 or 4 for the first actor that calls for it, when triggerRepath is set or the speed test holds.
void MovementAgentActorAvoider_121df60::PathManagerUpdate(const UpdateData_121df60& a_data, ReturnData_121df60& a_result)
{
    a_result.result = 0;
    if (g_enabled20d44d8 && state == 0) {
        if (request && (request->GetIndexList().flags & 3) == 1) {
            return;
        }
        UpdateAvoidActors(a_data.timeDelta);
        PathManager_121df60* pathManager =
            registry ? static_cast<PathManager_121df60*>(registry->QueryInterface(Obj17b5d50::g_unk3350950)) : nullptr;
        float distance = 0.0f;
        if (pathManager) {
            pathManager->GetDistanceToStoppingPoint(distance);
        }
        if (distance > movementState->Unk_0B() * 0.5f) {
            for (std::uint32_t i = 0; i < size && a_result.result == 0; ++i) {
                AvoidActorInfo_121df60& info = data[i];
                // NOTE: original reads request here without the null test made above.
                if (Callee1244e70(request->GetIndexList(), actorID, priority, info.actorID, info.priority)) {
                    if (info.triggerRepath) {
                        a_result.result = 3;
                    } else if (movementState->Unk_13() && registry) {
                        SpeedQuery_121df60* speed =
                            static_cast<SpeedQuery_121df60*>(registry->QueryInterface(Obj17b7320::g_unk3351000));
                        if (speed) {
                            const float minSpeed = g_minSpeed20d4598;
                            if (speed->GetSpeed() > minSpeed) {
                                a_result.result = 4;
                            }
                        }
                    }
                }
            }
        }
    }
}
