// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8e5330 Function8e5330

#include "FreeFunction_8e5330.h"

// Copies base fields, three 32-bit fields, and two reference-counted smart pointers from a_src into a_dst.
void Function8e5330(const Owner_8e5330* a_src, Owner_8e5330* a_dst)
{
    // NOTE: original function does not check a_src or a_dst for null.
    CopyBase_11cbb10(a_src, a_dst);
    a_dst->f100 = a_src->f100;
    a_dst->f104 = a_src->f104;
    a_dst->f108 = a_src->f108;
    a_dst->ptr110 = a_src->ptr110;
    a_dst->ptr118 = a_src->ptr118;
}
