// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1470830 Object1470580::AsyncSlot00
// Adapted bodies: none
#include "Object1470580_1470830.h"

#include <intrin.h>

// Sets flag11; only the first call goes on to slot 4.
void Object1470580::AsyncSlot00()
{
    PrimaryBase130a390& job = *this;
    // atomic exchange: the flag may be set by another thread at the same time
    if (_InterlockedExchange8(reinterpret_cast<volatile char*>(&job.flag11), 1) == 0) {
        job.Slot04();
    }
}
