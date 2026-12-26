// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8bb120 Obj_8bb120::Obj_8bb120
// Adapted bodies: none
#include "FreeFunction_8bb120.h"

// Allocates the reference-counted inner object using thread-local context and initializes the timer.
Obj_8bb120::Obj_8bb120(float duration, float param, bool flag)
    : Base_8bb120(param, flag),
      timer()
{
    timer.Set(duration);
}
