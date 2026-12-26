// 0x15fa470 Function15fa470
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_15fa470.h"

extern "C" void Function15fa470(Out15fa470* dst, const In15fa470* src)
{
    if (!dst->p)
    {
        float d = src->d;
        float c = src->c;
        float b = src->b;
        int a = src->a;
        dst->a = a;
        dst->b = b;
        dst->c = c;
        dst->d = d;
    }
}
