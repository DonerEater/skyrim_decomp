// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x99a3b0 Function99a3b0
#include "FreeFunction_99a3b0.h"

// Returns the icon type code for the marker based on its kind, referenced object, or fallback lookup.
std::uint32_t Function99a3b0(Marker_99a3b0* a_self)
{
    if (a_self->kind18 == 1u) {
        std::uint32_t result;
        {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_99a3b0>> ref(a_self->handle08);
            if ((ref.get() != nullptr && CheckRef_99a3b0(ref.get()) != nullptr) ||
                a_self->handle08.handle == g_handle_99a3b0) {
                result = 0x3Fu;
            } else {
                result = a_self->sub20 == -1 ? 0x3Eu : 0x40u;
            }
        }
        return result;
    }
    if (a_self->kind18 == 2u) {
        return 0x41u;
    }
    if (a_self->flag1C == 1u) {
        return 0x3Du;
    }
    if (a_self->obj00 != nullptr) {
        return Fallback_99a3b0(a_self->obj00);
    }
    return 0u;
}
