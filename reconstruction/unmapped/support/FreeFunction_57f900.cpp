// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57f900 Function57f900
// Adapted bodies: none.
#include "FreeFunction_57f900.h"

// Dispatches event codes 0x16 and 0x17 to the global manager and input dispatch target unless suppressed by a_self->sub50.
void Function57f900(Self57f900* a_self, std::uint32_t a_code, const Vec57f900* a_vec)
{
    // NOTE: original function does not check a_self, a_vec, or the global singletons for null.
    if (Check57f900(a_self->sub50)) {
        return;
    }

    switch (a_code) {
    case 0x16u: {
        if (g_mgr_57f900->flag128 <= 0u) {
            NotifyMgr57f900(g_mgr_57f900, true);
        }

        Msg57f900 msg;
        if (a_vec->Size() >= 1u) {
            void* first = a_vec->begin00[0];
            if (first != nullptr) {
                msg.ptr00 = first;
            }
        }
        msg.fn08 = &Callback57f900;
        msg.flags20 = 0x40u;

        Target57f900* target = GetTarget57f900(g_inputMgr_57f900);
        target->VFunc58(&msg);
        break;
    }
    case 0x17u:
        if (g_mgr_57f900->flag128 > 0u) {
            NotifyMgr57f900(g_mgr_57f900, false);
        }
        break;
    default:
        break;
    }
}
