// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6495c0 Function6495c0
// Adapted bodies: none
#include "FreeFunction_6495c0.h"

std::uint32_t Function6495c0(Self_6495c0* a_self)
{
    std::uint32_t result = 3u;
    if (a_self->handleC8 != -1) {
        ReleaseGlobal_6495c0(g_mgr_6495c0, a_self->handleC8);
        result = 0u;
        a_self->handleC8 = -1;
    }

    if (a_self->countE8 != 0u) {
        for (std::uint32_t i = 0u; i < a_self->countE8; ++i) {
            Entry_6495c0* entry = &a_self->entriesD8[i];
            if (entry->flag78 == 0u && entry->handle60 != -1) {
                ReleaseEntry_6495c0(entry->handle60);
                entry->handle60 = -1;
            }
        }
        result = 0u;
    }

    a_self->func48.Tidy();
    a_self->func88.Tidy();
    Finish_6495c0(a_self);
    return result;
}
