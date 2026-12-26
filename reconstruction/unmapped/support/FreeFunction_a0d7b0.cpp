// 0xa0d7b0 Functiona0d7b0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_a0d7b0.h"

extern "C" void Target6e1530(char* data, unsigned short count);

void Functiona0d7b0(void* first, void* second, char* data)
{
    Target6e1530(data + 0xc0, 0x100);
}
