// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x14ed950 Function14ed950
#include "FreeFunction_14ed950.h"

// Shuts down and deletes all registered entries, releases references, clears global shader params, and frees extraC0.
void Function14ed950(Manager_14ed950* a_self)
{
    if (!a_self->initialized38) {
        return;
    }

    for (std::int32_t i = 0; i < kEntryLimit_14ed950; ++i) {
        Entry_14ed950* const entry = a_self->GetAt(static_cast<std::uint32_t>(i));
        if (entry != nullptr) {
            entry->Shutdown();
            delete entry;
            a_self->SetAt(static_cast<std::uint32_t>(i), nullptr);
        }
    }

    a_self->RemoveAll();
    a_self->ref48.Reset();
    a_self->ref50.Reset();
    g_param_14ed950.ClearGlobal();
    a_self->initialized38 = false;
    operator delete(a_self->extraC0, kExtraSize_14ed950);
}
