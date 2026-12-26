// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6c760 Functiond6c760

#include "FreeFunction_d6c760.h"

// Copies indexed elements from a_src into a_dst->table20 keyed by their stringified integer indices.
void Functiond6c760(Dst_d6c760* a_dst, Src_d6c760* a_src)
{
    // NOTE: original function does not check a_dst or a_src for null.
    Val_d6c760 indexVal;
    for (std::int32_t i = 0; i < a_src->size38; ++i) {
        indexVal.SetInt(i);
        const PropFlags_d6c760 flags{ 0u };
        const Str_d6c760       key = indexVal.ToString_d0ead0(a_src->env30, -1, 0u);
        a_dst->table20.SetMember18(a_src->env30, key, a_src->GetElement_d0c7f0(i), flags);
    }
}
