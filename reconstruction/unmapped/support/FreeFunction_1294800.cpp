// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1294800 Function1294800
// Adapted bodies: none
#include "FreeFunction_1294800.h"

#include <utility>

/// Temporarily move out the stored callback while notifying the subobject, then restore it and set the completion flag.
void Function1294800(Owner_1294800* self)
{
    std::function<void()> saved(std::move(self->callback48));
    Notify_1294800(&self->sub08);
    self->callback48 = nullptr;
    self->callback48 = std::move(saved);
    self->flag90 = 1u;
}
