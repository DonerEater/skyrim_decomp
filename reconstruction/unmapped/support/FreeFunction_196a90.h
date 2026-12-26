// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ExchangeThreadStateValue_196a90.
// context, value, previous: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// ExchangeThreadStateValue_196a90: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// g_value_tls_0x5d4: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_value_tls_0x5d4;  // one for each thread

// Stores the value in the thread's g_value_tls_0x5d4 and returns what it held before; the context is not used.
std::uint32_t ExchangeThreadStateValue_196a90(void* context, std::uint32_t value);
