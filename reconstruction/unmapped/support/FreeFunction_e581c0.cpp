// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe581c0 Functione581c0
// Adapted bodies: none
#include "FreeFunction_e581c0.h"

// Copies string, array, and scalar fields from a_src into a_dst and returns a_dst.
Obj_e581c0* Functione581c0(Obj_e581c0* a_dst, const Obj_e581c0* a_src)
{
    a_dst->field10 = a_src->field10;
    a_dst->str18 = a_src->str18;
    a_dst->str20 = a_src->str20;
    a_dst->str28 = a_src->str28;
    a_dst->str30 = a_src->str30;
    a_dst->str38 = a_src->str38;

    a_dst->arr40.Resize(a_src->arr40.size);
    for (std::size_t i = 0; i < a_dst->arr40.size; ++i) {
        a_dst->arr40.data[i] = a_src->arr40.data[i];
    }

    a_dst->field58 = a_src->field58;
    a_dst->field5C = a_src->field5C;
    a_dst->field60 = a_src->field60;
    a_dst->field64 = a_src->field64;
    a_dst->field68 = a_src->field68;
    a_dst->field70 = a_src->field70;
    a_dst->field74 = a_src->field74;
    return a_dst;
}
