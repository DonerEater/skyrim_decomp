// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community declarations through the included bsscript/Script_346560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function346490.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x346490 Function346490
// CI hash: 0x346490 ?Function346490@@YAX_K0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:94
// Adapted bodies: Function346490, from src/f4staging/f4blk_1404e0000_5_o2.cpp (0x1404e51e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_346490.h"

// When the owner is the thread's current one and the thread's current entry has the given number, resets the four thread values: the script, the owner and the entry to none, the index to -1.
void Function346490(std::uint64_t a_first, std::uint64_t a_second)
{
    if (g_value_tls_0x628 == a_first) {
        const Entry_346490* entry = g_value_tls_0x618;
        if (entry && entry->value18 == static_cast<std::uint32_t>(a_second)) {
            g_scriptInUse_tls_0x608 = nullptr;
            g_value_tls_0x628 = 0;
            g_value_tls_0x610 = 0xffffffffu;
            g_value_tls_0x618 = nullptr;
        }
    }
}
