// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a7ac0 Function15a7ac0
// Adapted bodies: none
// Function15a7ac0, g_cookie_15a7ac0: GUESS(low) STANDIN
#include "FreeFunction_15a7ac0.h"

#include <intrin.h>

// Encodes ptr by XORing with the global cookie and rotating right by the low 6 bits of the cookie.
void* Function15a7ac0(void* ptr)
{
    std::uint64_t cookie = g_cookie_15a7ac0;
    // MSVC CRT pointer-cookie obfuscation uses 64-bit rotate-right intrinsic
    return reinterpret_cast<void*>(_rotr64(reinterpret_cast<std::uintptr_t>(ptr) ^ cookie, static_cast<int>(cookie & 0x3fu)));
}
