// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133e400 Function133e400
// Adapted bodies: none
#include "FreeFunction_133e400.h"

// Builds a task in a_place.
Task133e400* Function133e400(Task133e400* a_place, void* a_owner, void* a_source, void* a_target)
{
    return new (a_place) Task133e400(a_owner, a_source, a_target);
}
