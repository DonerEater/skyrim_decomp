// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd50ad0 Functiond50ad0
// Adapted bodies: none
// Functiond50ad0, Slot_d50ad0, Owner_d50ad0: GUESS(low) STANDIN
#include "FreeFunction_d50ad0.h"

// Clears all four 0x30-byte slots at offset 0x9c0 and masks off their low 5 flag bits.
void Functiond50ad0(Owner_d50ad0* self)
{
    for (int i = 0; i < 4; ++i) {
        self->slots_9c0[i].tail_0c = 0u;
        self->slots_9c0[i].first_00 = 0u;
        self->slots_9c0[i].mid_08 = 0u;
        self->slots_9c0[i].flags_14 &= 0xe0u;
    }
}
