// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x585fb0 Function585fb0
// Adapted bodies: none.
#include "FreeFunction_585fb0.h"

// Handles event codes 0x49 and 0x4B and returns true if handled, or false otherwise.
bool Function585fb0(std::uint32_t a_event)
{
    switch (a_event) {
    case 0x49u: {
        Callback585fb0 cb;
        cb.fn00 = &CallbackFn585fb0;
        cb.flags08 = 0u;
        if (Dispatch585fb0(g_dispatcher_585fb0, 0x15Fu, cb, nullptr) == -1) {
            if (g_ctx_585fb0 != nullptr) {
                OnError585fb0(g_ctx_585fb0, 2u);
            }
        }
        return true;
    }
    case 0x4Bu: {
        if (*GetSlot585fb0(&g_slot_585fb0) != nullptr) {
            Service585fb0* svc = *GetSlot585fb0(&g_slot_585fb0);
            svc->VFuncF8(GetParam585fb0(), nullptr);
            g_savedVal_585fb0 = g_curVal_585fb0;
            g_flag_585fb0 = true;
        }
        return true;
    }
    default:
        return false;
    }
}
