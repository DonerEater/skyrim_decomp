// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x600210 Function600210

#include "FreeFunction_600210.h"

// Initializes g_mgr_600210 and registers initial callbacks when inactive, or checks state and triggers when active, then registers CallbackC_600970.
void Function600210(std::uint32_t a_arg)
{
    // NOTE: original function does not check g_mgr_600210 or g_target_600210 for null.
    if (!g_mgr_600210->flag0A) {
        g_mgr_600210->Init_1252210(a_arg);
        g_mgr_600210->RegisterA_1256ca0(&CallbackA_6006b0);
        g_mgr_600210->RegisterB_12536d0(&CallbackB_600a20);
        g_target_600210->Notify_a686f0();
    } else {
        const std::int32_t state = g_mgr_600210->GetState_1253640(a_arg);
        if ((state == -1 || state == 1) && g_mgr_600210->Check_12537a0() == 0) {
            Trigger_95b110();
        }
    }
    g_mgr_600210->RegisterC_1257d50(&CallbackC_600970);
}
