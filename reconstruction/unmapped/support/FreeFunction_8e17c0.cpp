// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e17c0 Function8e17c0
// 0x8e16b0 Function8e16b0
// Adapted bodies: none
#include "FreeFunction_8e17c0.h"

/// Update the owner's pathing state: validate active paths or search and apply a new path using a temporary scrap array.
void Function8e17c0(Owner_8e17c0* self)
{
    if (self->state48 != 1u) {
        if (!IsReady_8e17c0(&self->sub18)) {
            ScrapArray_8e17c0 arr;
            if (FindPath_8e17c0(self, &self->sub18, g_radius_8e17c0, &arr)) {
                self->state48 = ApplyPath_8e17c0(&self->sub50, &self->sub18, &arr) ? 1u : 2u;
            } else {
                self->state48 = 4u;
            }
        }
    } else if (!CheckPath_8e17c0(&self->sub50, &self->sub18)) {
        self->state48 = 4u;
    }
}

// Updates the state in the way that belongs to the kind of path; other kinds have nothing to update.
void Function8e16b0(Owner_8e17c0* self)
{
    switch (self->kind4C) {
    case kPathOf8e17c0:
        Function8e17c0(self);
        break;
    case kPathOf8e18b0:
        Function8e18b0(self);
        break;
    }
}
