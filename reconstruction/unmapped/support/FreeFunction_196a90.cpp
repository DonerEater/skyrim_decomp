// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ExchangeThreadStateValue_196a90.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x196a90 ExchangeThreadStateValue_196a90
// CI hash: 0x196a90 ?ExchangeThreadStateValue_196a90@@YAIPEAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_4_o2.cpp:197
// Adapted bodies: ExchangeThreadStateValue_196a90, from src/f4staging/f4blk_1400e0000_4_o2.cpp (0x1400e4b20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_196a90.h"

// Stores the value in the thread's g_value_tls_0x5d4 and returns what it held before; the context is not used.
std::uint32_t ExchangeThreadStateValue_196a90(void* context, std::uint32_t value)
{
    (void)context;
    std::uint32_t previous = g_value_tls_0x5d4;
    g_value_tls_0x5d4 = value;
    return previous;
}
