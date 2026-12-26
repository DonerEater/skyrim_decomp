// 0x15a8a8c Function15a8a8c
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_15a8a8c.h"

extern "C" void* volatile GlobalHandle15a8a8c;
extern "C" void Target15a8a80();

int Function15a8a8c()
{
    return GlobalHandle15a8a8c != &Target15a8a80;
}
