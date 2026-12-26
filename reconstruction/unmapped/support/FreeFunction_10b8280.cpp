// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10b8280 Function10b8280
// Adapted bodies: none
// Function10b8280, Arg_10b8280, Owner_10b8280, sub_30, target_08, idA_28, idB_2c, Update_b78960: GUESS(low) STANDIN
#include "FreeFunction_10b8280.h"

// Dispatches two property updates to target_08 when non-null.
void Function10b8280(const Owner_10b8280* a_owner, Arg_10b8280* a_arg)
{
    void* const target = a_owner->target_08;
    if (target != nullptr) {
        Update_b78960(target, a_owner->idA_28, 1u, &a_arg->sub_30);
        Update_b78960(target, a_owner->idB_2c, 3u, a_arg);
    }
}
