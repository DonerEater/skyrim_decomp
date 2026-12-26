// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f3a10 Function4f3a10
// Adapted bodies: none
#include "FreeFunction_4f3a10.h"

// Appends a copy of a_val to a_self->arr08 and returns the resulting element index or 0xFFFFFFFFu on failure.
std::uint32_t Function4f3a10(Self_4f3a10* a_self, const Val_4f3a10& a_val)
{
    // NOTE: original function does not check a_self for null.
    return a_self->arr08.Push(a_val);
}
