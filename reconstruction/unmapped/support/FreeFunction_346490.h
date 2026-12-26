// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community declarations through the included bsscript/Script_346560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function346490.
// g_scriptInUse_tls_0x608: from bsscript/Script_346560.h, labelled there
// Function346490: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Entry_346490, value18, unk00, g_value_tls_0x628, g_value_tls_0x618, g_value_tls_0x610, a_first, a_second, entry: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

#include "../../bsscript/Script_346560.h"

// What the code uses of the current entry: a number; the other bytes only keep its place.
struct Entry_346490
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value18;      // 18
};

extern __declspec(thread) std::uint64_t g_value_tls_0x628;  // one for each thread
extern __declspec(thread) Entry_346490* g_value_tls_0x618;  // one for each thread
extern __declspec(thread) std::uint32_t g_value_tls_0x610;  // one for each thread

// When the owner is the thread's current one and the thread's current entry has the given number, resets the four thread values: the script, the owner and the entry to none, the index to -1.
void Function346490(std::uint64_t a_first, std::uint64_t a_second);
