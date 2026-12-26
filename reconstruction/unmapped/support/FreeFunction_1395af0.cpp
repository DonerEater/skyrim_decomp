// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1395af0 Function1395af0
// Adapted bodies: none
#include "FreeFunction_1395af0.h"

// Logs shutdown if enabled, clears the atomic active flag, and notifies the atomically loaded shared target.
void Function1395af0(Client_1395af0* a_self)
{
    if (!CheckFlag_1395af0(g_logLevel_1395af0, 0)) {
        if (IsLoggingEnabled_1395af0() && GetLevel_1395af0(g_logLevel_1395af0) <= 0) {
            LogA_1395af0(0, g_tag_1395af0, FormatHandle_1395af0(a_self->handle));
        }
        if (IsSecondaryEnabled_1395af0(0, g_logLevel_1395af0)) {
            LogB_1395af0(0, g_tag_1395af0, FormatHandle_1395af0(a_self->handle));
        }
    }

    a_self->active.store(false);
    std::shared_ptr<Target_1395af0> ptr = std::atomic_load(&a_self->target);
    if (ptr) {
        ptr->Notify();
    }
}
