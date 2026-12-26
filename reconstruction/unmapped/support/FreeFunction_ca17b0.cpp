// 0xca17b0 Functionca17b0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_ca17b0.h"

int Functionca17b0(char* base, int* index)
{
    int i = *index;
    volatile int* p = (volatile int*)(base + i);
    *index = i + 4;
    return *p;
}
