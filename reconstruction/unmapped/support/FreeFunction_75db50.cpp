// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: NiPointer and BSHandleRefObject from skyrim_shared/refs/BSPointerHandleLookup.h, inlined.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75db50 Function75db50
#include "FreeFunction_75db50.h"

// Looks up the referenced object and starts a type 4 action on its process.
void Function75db50(const std::uint32_t& a_handle, std::uint32_t a_value)
{
    NiPointer<Ref75db50> ref;
    if (IsValid_75db50(a_handle) && Lookup_75db50(a_handle, ref)) {
        Process75db50* const process = ref->process;
        if (process) {
            Prepare_75db50(process);
            ref->v4F();
            Start_75db50(process, ref.get(), 4, a_value, g_value_75db50, nullptr, false, false, false, false);
        }
    }
}
