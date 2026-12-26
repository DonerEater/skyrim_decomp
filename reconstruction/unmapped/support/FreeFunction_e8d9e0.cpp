// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8d9e0 Functione8d9e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e8d9e0.h"

// Resets tessellation builder state, feeds non-degenerate edges with style offsets, and finalizes.
void Functione8d9e0(
    Builder_e8d9e0*         a_self,
    const EdgePages_e8d9e0* a_edges,
    std::uint32_t           a_styleOffset)
{
    a_self->count58 = 0;
    a_self->count78 = 0;
    a_self->count98 = 0;
    a_self->countB8 = 0;
    a_self->countE0 = 0;
    a_self->countF0 = 0;
    a_self->count1E0 = 0;
    a_self->count278 = 0;
    a_self->count298 = 0;
    a_self->count2B8 = 0;
    a_self->count2D8 = 0;
    a_self->minStyle1A8 = 0;
    a_self->maxStyle1AC = 0;
    a_self->flag08 = false;
    a_self->minX1B0 = 1e30f;
    a_self->minY1B4 = 1e30f;
    a_self->maxX1B8 = -1e30f;
    a_self->maxY1BC = -1e30f;

    for (std::uint32_t i = 0; i < a_edges->count28; ++i) {
        const Edge_e8d9e0& edge = a_edges->pages40[i >> 6][i & 0x3F];
        const std::uint32_t left = edge.leftStyle10 + a_styleOffset;
        const std::uint32_t right = edge.rightStyle14 + a_styleOffset;
        if (left != right) {
            a_self->AddEdge(&edge, a_styleOffset);
            if (left > a_self->maxStyle1AC) {
                a_self->maxStyle1AC = left;
            }
            if (right > a_self->maxStyle1AC) {
                a_self->maxStyle1AC = right;
            }
        }
    }

    a_self->Finalize();
}
