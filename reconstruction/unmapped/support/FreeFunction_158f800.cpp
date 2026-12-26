// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158f800 Function158f800
// Adapted bodies: none
#include "FreeFunction_158f800.h"

// Flushes the current batch when adding vertices would exceed 0xFFFF, then appends vertex data.
void Function158f800(Builder_158f800* a_self, const PosArray_158f800* a_positions, const ColorArray_158f800* a_colors, const FlagArray_158f800* a_flags)
{
    if (a_self->count00 + a_positions->count18 > 0xFFFFu) {
        Mesh_158f800* const mesh = a_self->Flush_158f9d0();
        if (mesh) {
            State_158f800* const state = g_renderer_331d7c0->CreateState(true);
            if (state) {
                state->Apply(mesh);
            }
            mesh->state128 = state;
        }
    }

    for (std::uint32_t i = 0; i < a_positions->count18; ++i) {
        a_self->positions08[a_self->count00] = a_positions->data08[i];
        a_self->colors10[a_self->count00]    = a_colors->data08[i];
        a_self->flags18[a_self->count00]     = a_flags->data08[i];
        ++a_self->count00;
    }
}
