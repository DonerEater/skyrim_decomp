// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4c8a0 Functiond4c8a0
// Adapted bodies: none
#include "FreeFunction_d4c8a0.h"

// Resets channels and input states when a_flag is false, updates flag bit 18, and notifies handler 0x1B.
void Functiond4c8a0(Obj_d4c8a0* a_self, bool a_flag)
{
    if (!a_flag) {
        for (int i = 0; i < 4; ++i) {
            ClearChannel_d4c8a0(&a_self->channels[i]);
        }
        for (int i = 0; i < 4; ++i) {
            a_self->states[i].unk0C = 0;
            a_self->states[i].unk10 = 0;
            a_self->states[i].unk00 = 0;
            a_self->states[i].unk04 = 0;
            a_self->states[i].unk08 = 0;
            a_self->states[i].flags &= static_cast<std::uint8_t>(~0x1Fu);
        }
    }

    if (a_flag) {
        a_self->flags |= (1u << 18);
    } else {
        a_self->flags &= ~(1u << 18);
    }

    SubObj_d4c8a0& sub = *a_self;
    HandlerPtr_d4c8a0 handler{ sub.GetHandler(0x1Bu) };
    if (handler.ptr) {
        handler.ptr->Notify(a_self);
    }
}
