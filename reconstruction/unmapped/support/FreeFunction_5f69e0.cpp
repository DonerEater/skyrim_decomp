// Source exposure: mixed (the pinned image listing; declarations of reconstruction/unmapped/support/FreeFunction_5f76e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x5f76e0 (reconstruction/unmapped/support/FreeFunction_5f76e0.cpp).
// 0x5f69e0 Function5f69e0
// Adapted bodies: Function5f69e0, from reconstruction/unmapped/support/FreeFunction_5f76e0.cpp.
// CI hash: 0x5f69e0 ?Function5f69e0@@YA_NPEAUStoreOwner5f69e0@@IPEAX1@Z
#include "FreeFunction_5f69e0.h"

// Removes a keyed string entry under the store lock, decrements the count, and copies its string out.
bool Function5f69e0(StoreOwner5f69e0* a_owner, std::uint32_t a_key, void* a_arg, void* a_outStr)  // compared: 0x5f69e0
{
    Store_5f76e0* store = &a_owner->store;
    StrEntry_5f76e0 entry;
    bool removed;
    {
        LockGuard_5f76e0 lock(&store->lock10);
        removed = RemoveEntry_5f76e0(a_key, a_arg, store, &entry, &store->tail08);
    }
    if (removed) {
        --store->count38;
        const char* text = g_emptyStr_5f76e0;
        if (entry.val08.ptr00) {
            text = entry.val08.ptr00;
        }
        SetOutString_5f76e0(a_outStr, text, 0u);
    }
    return removed;
}
