// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7a9a10 MovementPlannerAgentWarp::OnPathFailed
// CI hash: 0x7a9a10 ?OnPathFailed@MovementPlannerAgentWarp@@UEAAXAEBV?$BSTSmartPointer@VBSPathingRequest@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:288
// Adapted bodies: the steps of OnPathFailed, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:288 (CC0-1.0)
#include "MovementPlannerAgentWarp_7a9a10.h"

extern bool          g_warpingEnabled20b81e8;    // data at 0x20b81e8
extern float         g_sameFailureDistance20b8260;  // data at 0x20b8260
extern std::uint32_t g_failuresBeforeWarp20b8200;  // data at 0x20b8200

// Whether the actor that asked for the path may be moved without walking.
inline bool IsWarpAllowed(const BSPathingRequest& a_request)
{
    constexpr std::uint32_t kWarpAllowedBit = 10;
    return ((a_request.actorAttributes.data >> kWarpAllowedBit) & 1) != 0;
}

// Counts the paths that failed at about the same place. After enough of them it asks for the paths of a warp.
void MovementPlannerAgentWarp::OnPathFailed(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_path)
{
    const BSSpinLockGuard guard(lock);
    if (actor && g_warpingEnabled20b81e8) {
        if (!IsWarpAllowed(*a_request.get())) {
            ResetStateToIdle7aa5f0();
            return;
        }
        switch (state) {
        case STATE::kIdle:
            state = STATE::kUnk1;
            failureCount = 0;
            break;
        case STATE::kUnk1:
            break;
        case STATE::kUnk4:
            state = STATE::kUnk3;
            return;
        case STATE::kUnk2:
            return;
        case STATE::kUnk3:
            return;
        default:
            return;
        }

        BSPathingLocation location;
        actor->state.GetPathingLocation(location);
        if (failureCount > 0 && !IsCloseTo11b81a0(location, lastFailureLocation, g_sameFailureDistance20b8260)) {
            failureCount = 0;
        }
        lastFailureLocation = location;
        ++failureCount;
        if (failureCount >= g_failuresBeforeWarp20b8200) {
            BSTSmartPointer<BSPathingRequest> backwardRequest;
            BSTSmartPointer<BSPathingRequest> forwardRequest;
            if (BuildBackwardRequest7a9f20(backwardRequest, *a_request.get(), a_path) &&
                BuildForwardRequest7aa3f0(forwardRequest, *a_request.get())) {
                BSPathManager::Get4d45c0().BuildPath11f30e0(backwardRequest, backwardPathQueue, true);
                BSPathManager::Get4d45c0().BuildPath11f30e0(forwardRequest, forwardPathQueue, true);
                state = STATE::kUnk2;
            }
        }
    }
}
