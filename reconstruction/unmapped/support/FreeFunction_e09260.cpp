// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe09260 Functione09260
// Adapted bodies: none
#include "FreeFunction_e09260.h"

// Sums the value field across all entries in array and returns the 64-bit total.
std::uint64_t Functione09260(const EntryArray_e09260* array)
{
    std::uint64_t total = 0;
    for (std::size_t i = 0; i < array->count; ++i) {
        total += array->items[i].value;
    }
    return total;
}
