// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a74f0 Function15a74f0
// Adapted bodies: none
// Function15a74f0, DosHeader_15a74f0, NtHeaders_15a74f0: GUESS(low) STANDIN
#include "FreeFunction_15a74f0.h"

// Returns true if dos points to a valid PE32+ image header.
bool Function15a74f0(const DosHeader_15a74f0* dos)
{
    if (dos == nullptr || dos->magic_00 != 0x5a4du) {
        return false;
    }
    const NtHeaders_15a74f0* nt = reinterpret_cast<const NtHeaders_15a74f0*>(
        reinterpret_cast<const std::uint8_t*>(dos) + dos->lfanew_3c);
    if (nt->signature_00 != 0x4550u) {
        return false;
    }
    if (nt->opt_magic_18 != 0x20bu) {
        return false;
    }
    return true;
}
