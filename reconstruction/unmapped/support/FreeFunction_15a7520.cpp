// 0x15a7520 Function15a7520
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_15a7520.h"

// intrinsic declaration for the TEB reader used below
extern "C" unsigned __int64 __readgsqword(unsigned long);

extern "C" void* Function15a7520()
{
    // intrinsic read of the TEB pointer at gs:[0x30]
    return (void*)__readgsqword(0x30);
}
