// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2ec00 Functione2ec00
// Adapted bodies: none.
#include "FreeFunction_e2ec00.h"

// Returns true if arr18 is null, empty, or every item's sub40->valD4 is at least 2.
bool Functione2ec00(Obje2ec00* a_obj)
{
    Arraye2ec00* arr = a_obj->arr18;
    if (!arr)
    {
        return true;
    }
    for (std::uint64_t i = 0; i < arr->count08; ++i)
    {
        if (arr->items00[i]->sub40->valD4 < 2)
        {
            return false;
        }
    }
    return true;
}
