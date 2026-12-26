// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x636120 Function636120
// Adapted bodies: none.
#include "FreeFunction_636120.h"

// Recursively quicksorts array elements in [low, high] in descending order of key0C using SwapMem_ce0f40.
void Function636120(Array_636120* array, void* comparator, std::uint32_t low, std::uint32_t high)
{
    if (low < high) {
        const std::uint32_t pivot = Partition_636120(array, comparator, low, high);
        if (pivot > 0u) {
            Function636120(array, comparator, low, pivot - 1u);
        }
        if (pivot < array->size18 - 1u) {
            Function636120(array, comparator, pivot + 1u, high);
        }
    }
}
