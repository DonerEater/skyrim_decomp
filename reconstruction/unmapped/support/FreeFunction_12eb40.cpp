// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12eb40 Function12eb40
// Adapted bodies: none
#include "FreeFunction_12eb40.h"

#include <new>

inline Obj_12eb40::~Obj_12eb40() = default;

// noexcept: target exception data has a terminate state covering these calls.
Obj_12eb40* Function12eb40(Obj_12eb40* a_self) noexcept
{
    a_self->~Obj_12eb40();
    ::operator delete(a_self, sizeof(Obj_12eb40));
    return a_self;
}
