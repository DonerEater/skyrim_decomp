// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4fae40 Function4fae40
// Adapted bodies: none
#include "FreeFunction_4fae40.h"

// Appends an element initialized from a_pos and a_arg3 to a_self->arr08 and returns its index or 0xFFFFFFFFu on failure.
std::uint32_t Function4fae40(Self_4fae40* a_self, const Vec3_4fae40& a_pos, void* a_arg3)
{
    // NOTE: original function does not check a_self for null.
    return a_self->arr08.Push(a_pos, a_arg3);
}
