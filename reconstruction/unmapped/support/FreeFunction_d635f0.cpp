// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd635f0 Functiond635f0
// Adapted bodies: none
// Functiond635f0, ObjectVtable_d635f0, Object_d635f0, Helper_d310b0, Helper_d36b00: GUESS(low) STANDIN
#include "FreeFunction_d635f0.h"

// Queries the virtual state check using bit 19 of flags and dispatches to the matching handler.
void Functiond635f0(Object_d635f0* self, void* arg)
{
    std::uint8_t flag = static_cast<std::uint8_t>((self->flags_e8 >> 19) & 1u);
    std::int32_t res = self->check_state(flag);
    switch (res) {
    case -1:
        Helper_d36b00(self, arg);
        break;
    case 1:
        Helper_d310b0(self, arg);
        break;
    }
}
