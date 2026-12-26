// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x857030 Function857030
// Adapted bodies: none.
#include "FreeFunction_857030.h"

// Updates a_state fields from a_src when a_obj handle matches inner98->handle2C.
void Function857030(State857030* a_state, void* a_obj, const Src857030* a_src)
{
    const std::uint32_t targetHandle = a_state->inner98->handle2C;
    std::int32_t value;
    if (*Callee687400(a_obj, reinterpret_cast<std::uint32_t*>(&value)) != targetHandle) {
        return;
    }

    value = 0;
    Callee81a690(
        a_state->inner98->unk00,
        a_obj,
        &value,
        a_state->unk20,
        &a_state->flag07,
        &a_state->flag06);

    a_state->flag05 = (value > 0) ? 1 : 0;
    a_state->flag0A = (a_src->b15 == 0) ? 1 : 0;
    a_state->b08 = 0;
    a_state->b09 = 0;
    a_state->val0C = 0;

    if (a_state->flag07 != 0) {
        a_state->b08 = a_src->b14;
        const std::uint8_t b15 = a_src->b15;
        a_state->b09 = b15;
        a_state->val0C = a_src->b16;
        if (b15 != 0) {
            a_state->time1C = g_time324430c;
            a_state->val10 = a_src->val1C;
            a_state->val14 = a_src->val20;
            a_state->val18 = a_src->val24;
        }

        if (a_state->inner98->flag43 != 0) {
            Callee562740(a_state->inner98, 0);
        }
    }
}
