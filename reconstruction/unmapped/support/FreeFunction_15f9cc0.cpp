// 0x15f9cc0 Function15f9cc0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_15f9cc0.h"

extern "C" int Function15f9cc0(Vec15f9cc0* v)
{
    int best = -1;
    Node15f9cc0** p = v->beg;
    long long n = v->end - v->beg;
    while (n)
    {
        int x = (*p)->val;
        if (x && x < best)
            best = x;
        ++p;
        --n;
    }
    return best;
}
