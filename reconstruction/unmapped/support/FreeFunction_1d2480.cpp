// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d2480 Function1d2480
// Adapted bodies: none
#include "FreeFunction_1d2480.h"

// Copies scalar fields from a_src into a_dst, replaces a_dst->sub20 by deleting the old instance and cloning a_src->sub20 if present.
void Function1d2480(Owner1d2480* a_dst, const Owner1d2480* a_src)
{
    if (!a_src) {
        return;
    }
    a_dst->b01 = a_src->b01;
    a_dst->d04 = a_src->d04;
    a_dst->b00 = a_src->b00;
    a_dst->b02 = a_src->b02;
    a_dst->q08 = a_src->q08;
    a_dst->q10 = a_src->q10;
    a_dst->d18 = a_src->d18;
    if (a_dst->sub20) {
        delete a_dst->sub20;
        a_dst->sub20 = nullptr;
    }
    if (a_src->sub20) {
        Sub1d2480* const created = new Sub1d2480();
        a_dst->sub20 = created;
        created->CopyFrom(a_src->sub20);
    }
}
