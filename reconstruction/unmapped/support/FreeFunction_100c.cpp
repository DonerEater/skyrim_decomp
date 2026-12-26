// 0x100c Function100c
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_100c.h"

extern "C" void Function100c(void* a, void* b)
{
    int x = *static_cast<volatile int*>(b);
    float y = *static_cast<volatile float*>(a);
    *static_cast<volatile int*>(a) = x;
    *static_cast<volatile float*>(b) = y;
}
