// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1038dd0 Function1038dd0
// Adapted bodies: none
#include "FreeFunction_1038dd0.h"

#include <cstring>

// Extracts the lowest float lane of 16 SimdReal_1038dd0 values into a stack array, computes bounds via FindBounds_103a7d0, and packs into a_dst.
void Function1038dd0(Out_1038dd0* a_dst, const SimdReal_1038dd0* a_src)
{
    std::memset(a_dst, 0, sizeof(*a_dst));

    float vals[16];
    a_src[0].StoreFloat(&vals[0]);
    a_src[1].StoreFloat(&vals[1]);
    a_src[2].StoreFloat(&vals[2]);
    a_src[3].StoreFloat(&vals[3]);
    a_src[4].StoreFloat(&vals[4]);
    a_src[5].StoreFloat(&vals[5]);
    a_src[6].StoreFloat(&vals[6]);
    a_src[7].StoreFloat(&vals[7]);
    a_src[8].StoreFloat(&vals[8]);
    a_src[9].StoreFloat(&vals[9]);
    a_src[10].StoreFloat(&vals[10]);
    a_src[11].StoreFloat(&vals[11]);
    a_src[12].StoreFloat(&vals[12]);
    a_src[13].StoreFloat(&vals[13]);
    a_src[14].StoreFloat(&vals[14]);
    a_src[15].StoreFloat(&vals[15]);

    FindBounds_103a7d0(vals, &a_dst->first00, &a_dst->second01);
    a_dst->Pack_103a170(vals);
}
