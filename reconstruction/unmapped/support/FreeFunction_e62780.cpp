// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe62780 Functione62780
// Adapted bodies: none
#include "FreeFunction_e62780.h"

// Appends a collinear quadratic curve endpoint directly or subdivides a curved segment from the last vertex.
void Functione62780(Tessellator_e62780* a_self, float a_cx, float a_cy, float a_ax, float a_ay)
{
    constexpr float kCollinearEpsilon = 1.0e-4f;

    const Vertex_e62780& prev = a_self->vertices.Back();
    float y1 = prev.y;
    float x1 = prev.x;

    float d = (a_cy - y1) * (a_ax - a_cx) - (a_cx - x1) * (a_ay - a_cy);
    if (d < 0.0f) {
        d = -d;
    }

    if (d < kCollinearEpsilon) {
        Vertex_e62780 pt = { a_ax, a_ay };
        a_self->vertices.PushBack(pt);
        ++a_self->curPath->numVertices;
    } else {
        a_self->SubdivideQuad(x1, y1, a_cx, a_cy, a_ax, a_ay);
    }
}
