// 0x17b1a60 Function17b1a60
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_17b1a60.h"

extern "C" void* GlobalA17b1a60;
extern "C" void* GlobalB17b1a60;
extern "C" void Target15a7e5c(void*, unsigned int, unsigned int, void*);

void Function17b1a60()
{
    Target15a7e5c(&GlobalA17b1a60, 0xa78, 0x20, &GlobalB17b1a60);
}
