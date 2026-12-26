// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe25f90 Functione25f90
// Adapted bodies: none
#include "FreeFunction_e25f90.h"

// Streams a shape path's starting vertex and edges into a tessellator, subdividing curves and appending straight vertices.
void Functione25f90(ShapePath_e25f90* a_self, Tessellator_e25f90* a_dst)
{
    PathIter_e25f90 iter;
    iter.src00 = a_self;
    iter.edgeIdx08 = 0;

    if ((a_self->status34 & 0x80) == 0 && a_self->status34 != 1) {
        do {
            a_self->Advance_e2a5f0();
        } while (a_self->status34 == 3);
    }

    float x = static_cast<float>(a_self->x40);
    float y = static_cast<float>(a_self->y44);
    if (a_self->flags84 < 0) {
        x *= a_self->scale80;
        y *= a_self->scale80;
    }
    a_dst->AddPath_e629a0(a_self->fill0_28 - 1, a_self->fill1_2C - 1, a_self->lineStyle30 - 1, x, y);

    Edge_e25f90 edge;
    while (iter.NextEdge(&edge)) {
        if (edge.isCurve) {
            a_dst->AddQuad_e62780(edge.cx, edge.cy, edge.end08.x, edge.end08.y);
        } else {
            a_dst->vertices08.PushBack(edge.end08);
            ++a_dst->curPath48->numVertices08;
        }
    }
}
