// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1359280 Function1359280
// Adapted bodies: none.
#include "FreeFunction_1359280.h"

// Sift a heap hole down to a leaf and push val up to restore the max-heap order by key.
void Function1359280(HeapEntry_1359280* first, std::int64_t hole, std::int64_t bottom, const HeapEntry_1359280& val)
{
    const std::int64_t top = hole;
    std::int64_t idx = hole;
    const std::int64_t maxNonLeaf = (bottom - 1) >> 1;

    while (idx < maxNonLeaf) {
        idx = 2 * idx + 2;
        if (first[idx].key < first[idx - 1].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
    }

    if (idx == maxNonLeaf && (bottom & 1) == 0) {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }

    while (top < hole) {
        const std::int64_t parent = (hole - 1) >> 1;
        if (!(first[parent].key < val.key)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }

    first[hole] = val;
}
