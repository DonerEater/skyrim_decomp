// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x75dc90.
// Adapted bodies: none.
// 0x75dc90 Function75dc90

#include "FreeFunction_75dc90.h"

void Function75dc90(void* a_unused)
{
    (void)a_unused;
    RefPtr_75dc90 target;
    if (!(g_timer_75dc90 > 0.0f) && g_player_75dc90->GetTarget(&target)) {
        if (target.ptr->state18 != 4u && target.ptr->state18 != 5u) {
            if (g_flag_75dc90) {
                target.ptr->ActionA();
                target.ptr->ActivateTarget();
                SetState_75dc90(2u);
                ShowMessage_75dc90(g_msgA_75dc90, nullptr, true);
                g_player_75dc90->Notify(0x14u);
            } else {
                ShowMessage_75dc90(g_msgB_75dc90, nullptr, true);
            }
        }
    }
}
