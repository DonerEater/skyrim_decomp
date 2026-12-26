// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0xdeea00 Functiondeea00
#include "FreeFunction_deea00.h"

// Recomputes each non-empty entry's rect-to-parallelogram transform from three transformed corners.
void Functiondeea00(Grid_deea00* a_grid)
{
    for (std::uint32_t i = 0; i < a_grid->entryCount; ++i) {
        Entry_deea00& entry = a_grid->entries[i];
        if (entry.left < entry.right && entry.top < entry.bottom) {
            float para[6] = {
                entry.left, entry.top,
                entry.right, entry.top,
                entry.right, entry.bottom
            };
            TransformPoint_deefe0(a_grid, &para[0], &para[1]);
            TransformPoint_deefe0(a_grid, &para[2], &para[3]);
            TransformPoint_deefe0(a_grid, &para[4], &para[5]);
            SetRectToParallelogram_d03e50(&entry.matrix, entry.left, entry.top, entry.right, entry.bottom, para);
        }
    }
}
