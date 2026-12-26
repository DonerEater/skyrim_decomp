// 0xf7bb70 Functionf7bb70
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_f7bb70.h"

extern "C" void Functionf7bb70(Functionf7bb70_Args* args, float v)
{
    float* f = &args->value;
    void** p = &args->pointer;
    *f = v;
    if (*p != 0)
    {
        args->flag = 0xffff;
    }
}
