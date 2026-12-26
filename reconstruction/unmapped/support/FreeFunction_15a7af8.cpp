// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a7af8 Function15a7af8
// Adapted bodies: none
// Function15a7af8, g_cookie_15a7af8: GUESS(low) STANDIN
#include "FreeFunction_15a7af8.h"

#include <intrin.h>

// Decodes ptr by rotating right by (64 - (cookie & 0x3f)) and XORing with the global cookie.
void* Function15a7af8(void* ptr)
{
    std::uint64_t cookie = g_cookie_15a7af8;
    // MSVC CRT pointer-cookie obfuscation uses 64-bit rotate-right intrinsic
    return reinterpret_cast<void*>(_rotr64(reinterpret_cast<std::uintptr_t>(ptr), 64 - static_cast<int>(cookie & 0x3fu)) ^ cookie);
}
