// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea09e0 Functionea09e0
// Adapted bodies: none
#include "FreeFunction_ea09e0.h"

#include <cstring>

// guess: ensures the destination image buffer is large enough and copies a rectangular pixel region row by row.
void Functionea09e0(
    Stateea09e0*       a_state,
    const Imageea09e0* a_src,
    std::uint32_t      a_srcXOffset,
    std::uint32_t      a_srcY,
    std::uint32_t      a_width,
    std::uint32_t      a_height)
{
    Imageea09e0* dst = a_state->unk578;
    if (dst == nullptr || dst->unk14 < a_width || dst->unk18 < a_height) {
        std::uint32_t allocTag = 3;
        void*         mem = g_heapea09e0->Slot14(a_state, 0x48, &allocTag);
        Imageea09e0*  created = mem != nullptr ? CtorE696f0(mem, 9, a_width + 16, a_height + 16) : nullptr;
        if (a_state->unk578 != nullptr) {
            ReleaseCf3270(a_state->unk578);
        }
        a_state->unk578 = created;
    }

    for (std::uint32_t row = 0; row < a_height; ++row) {
        Imageea09e0* current = a_state->unk578;
        std::memcpy(
            current->unk20 + current->unk1C * row,
            a_src->unk20 + (row + a_srcY) * a_src->unk1C + a_srcXOffset,
            a_width);
    }
}
