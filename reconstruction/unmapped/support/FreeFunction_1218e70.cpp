// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1218e70 Function1218e70
// Adapted bodies: none
// Function1218e70, Vec3_1218e70, Target_1218e70: GUESS(low) STANDIN
#include "FreeFunction_1218e70.h"

// Copies three 32-bit fields into self when kind_00 is 1 or 2.
bool Function1218e70(Target_1218e70* self, const Vec3_1218e70* src)
{
    bool ok = (self->kind_00 == 1u || self->kind_00 == 2u);
    if (ok) {
        self->x_04 = src->x;
        self->y_08 = src->y;
        self->z_0c = src->z;
    }
    return ok;
}
