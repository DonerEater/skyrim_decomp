// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a745c Function15a745c
// Adapted bodies: none
// Function15a745c, g_cookie_15a745c: GUESS(low) STANDIN
#include "FreeFunction_15a745c.h"

#include <intrin.h>

// Decodes ptr by rotating right by (64 - (cookie & 0x3f)) and XORing with the global cookie.
void* Function15a745c(void* ptr)
{
    std::uint64_t cookie = g_cookie_15a745c;
    // MSVC CRT pointer-cookie obfuscation uses 64-bit rotate-right intrinsic
    return reinterpret_cast<void*>(_rotr64(reinterpret_cast<std::uintptr_t>(ptr), 64 - static_cast<int>(cookie & 0x3fu)) ^ cookie);
}
