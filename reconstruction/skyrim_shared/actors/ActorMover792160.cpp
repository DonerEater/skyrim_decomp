// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f4.cpp:258
// 0x792160 ActorMover792160::ComputeDistanceFromPathAndGoal
// CI hash: 0x792160 ?ComputeDistanceFromPathAndGoal@ActorMover792160@@QEBA_NAEBVBSPathingLocation@@AEAUDistanceFromPointToPathInfo@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorMover792160.h"

// Measures how far a location is from the path the actor follows and from the goal of that path.
// False when the actor has no movement controller or follows no path.
bool ActorMover792160::ComputeDistanceFromPathAndGoal(const BSPathingLocation& a_location, DistanceFromPointToPathInfo& a_info) const
{
    bool result = false;
    MovementControllerRef792160 controller(actor->CurrentMovementController());
    if (controller.ptr) {
        PathFollowing3350988* const following =
            static_cast<PathFollowing3350988*>(controller.ptr->QueryInterface(&g_movementInterfaceKey3350988));
        if (following) {
            BSTSmartPointer<BSPathingSolution792160> path{ nullptr };
            if (following->GetPath(path)) {
                result = path.ptr->ComputeDistanceFromPathAndGoal(a_location, a_info);
            }
        }
    }
    return result;
}
