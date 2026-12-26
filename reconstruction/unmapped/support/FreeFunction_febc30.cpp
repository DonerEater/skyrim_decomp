// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfebc30 Functionfebc30
// Adapted bodies: none
#include "FreeFunction_febc30.h"

// Collects targets from a_owner and attaches an initialized controller to each one.
bool Functionfebc30(Owner_febc30* a_owner)
{
    TargetList_febc30 targets;
    a_owner->CollectTargets_fec1b0(targets);
    if (targets.count0C == 0) {
        return false;
    }

    for (std::uint32_t i = 0; i < targets.count0C; ++i) {
        Target_febc30* const target = targets.data00[i];
        Controller_febc30* const ctrl = new Controller_febc30();
        ctrl->SetTarget(target);
        if (!ctrl->Init_febd80(target)) {
            target->RemoveController_eeb3a0(ctrl);
            return false;
        }
        ctrl->Update_febae0(0);
    }
    return true;
}
