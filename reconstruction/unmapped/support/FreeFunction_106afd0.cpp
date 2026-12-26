// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x106afd0 Function106afd0
// Adapted bodies: none
#include "FreeFunction_106afd0.h"

// Updates bit 5 of obj->flags18 from ctx->flags04 bit 13 and dispatches state-dependent transform updates.
void Function106afd0(Obj_106afd0* obj, const Context_106afd0* ctx)
{
    obj->SetFlagBit(5, ((ctx->flags04 >> 13) & 1U) != 0);
    if (obj->HasFlagBit(7)) {
        const std::uint32_t mode = g_mode_106afd0_tls_0x9e8;
        if (mode != 3) {
            if (obj->HasFlagBit(6)) {
                if (mode != 2) {
                    obj->VFunc168();
                    obj->VFunc160();
                    obj->flags18 &= static_cast<std::uint16_t>(~0x40U);
                    return;
                }
            } else if ((obj->flags18 & 1U) != 0) {
                if (obj->VFunc178()) {
                    if (g_mode_106afd0_tls_0x9e8 != 2) {
                        obj->VFunc160();
                        return;
                    }
                } else {
                    if (g_mode_106afd0_tls_0x9e8 != 1) {
                        obj->VFunc158();
                        return;
                    }
                }
            }
        }
    }

    if (obj->node != nullptr) {
        obj->node->RecalculateWorldTransform();
    }
}
