// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x648e40.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x648e40 Function648e40

#include "FreeFunction_648e40.h"

std::int32_t Function648e40(State_648e40* a_self, Callback_648e40 a_cb)
{
    std::int32_t result = 1;
    if (a_self->handleC8 == -1) {
        Prepare_648e40(a_self);
        AssignCallback_648e40(&a_self->cb08, &a_cb);

        a_self->handleC8 = Register_648e40(g_mgr_648e40, &CallbackFn_648e40);
        if (a_self->handleC8 == -1) {
            a_self->cb08 = nullptr;
            result = 4;
        } else {
            result = 0;
        }
    }
    return result;
}
