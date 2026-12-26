// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa5b00 FindAllOf_aa5b00
// Adapted bodies: none
#include "FreeFunction_aa5b00.h"

#include <cstring>

// Finds one or all non-overlapping occurrences of a_needle in a_haystack and appends their offsets to a_indices.
Bool_aa5b00 FindAllOf_aa5b00(const char* a_haystack, const char* a_needle, IntArray_aa5b00* a_indices, std::int32_t a_findAll)
{
    const std::size_t needleLen = std::strlen(a_needle);
    const char*       match = StrStr_aa5b00(a_haystack, a_needle);
    Bool_aa5b00       found(false);

    while (match != nullptr) {
        const std::int32_t offset = static_cast<std::int32_t>(match - a_haystack);
        found.value = 1;
        if (a_indices->size == (a_indices->capacityAndFlags & 0x3FFFFFFF)) {
            GrowArray_aa5b00(&g_heapAlloc_aa5b00, a_indices, static_cast<std::int32_t>(sizeof(std::int32_t)));
        }
        a_indices->data[a_indices->size++] = offset;
        if (a_findAll == 0) {
            break;
        }
        match = StrStr_aa5b00(match + needleLen, a_needle);
    }

    return found;
}
