// Source exposure: mixed (the pinned image listing; declarations of reconstruction/unmapped/support/FreeFunction_5f76e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x5f76e0 (reconstruction/unmapped/support/FreeFunction_5f76e0.cpp).
// StoreOwner5f69e0, Function5f69e0, unk00, store, a_owner, a_key, a_arg, a_outStr, lock, removed, entry, text: GUESS(low)
// Adapted bodies: Function5f69e0, from reconstruction/unmapped/support/FreeFunction_5f76e0.cpp.
// LockGuard_5f76e0, RemoveEntry_5f76e0, SetOutString_5f76e0, Store_5f76e0, StrEntry_5f76e0, count38, g_emptyStr_5f76e0, lock10, ptr00, tail08, val08: from unmapped/support/FreeFunction_5f76e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_5f76e0.h"

// An object that holds a string store behind its first eight bytes.
struct StoreOwner5f69e0
{
    std::uint64_t unk00;   // 00
    Store_5f76e0 store;    // 08
};
static_assert(offsetof(StoreOwner5f69e0, store) == 0x8, "StoreOwner5f69e0::store offset");

// Removes a keyed string entry from the owned store and copies its string out.
bool Function5f69e0(StoreOwner5f69e0* a_owner, std::uint32_t a_key, void* a_arg, void* a_outStr);
