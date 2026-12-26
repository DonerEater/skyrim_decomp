// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionecdb50.
// value, previous: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// g_pointer_tls_0x888, Functionecdb50: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

extern __declspec(thread) void* g_pointer_tls_0x888;  // one for each thread

// Stores value in the thread's g_pointer_tls_0x888 and returns what it held before.
void* Functionecdb50(void* value);
