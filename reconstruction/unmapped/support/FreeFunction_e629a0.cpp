// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xe629a0 Functione629a0
// Adapted bodies: none.
#include "FreeFunction_e629a0.h"

// Appends a new path entry with style bounds and records its initial vertex in the paged vertex array.
void Functione629a0(Shape_e629a0* a_self, std::int32_t a_leftStyle, std::int32_t a_rightStyle,
    std::int32_t a_lineStyle, float a_x, float a_y)
{
    Path_e629a0 path;
    path.shape00 = a_self;
    path.numVertices08 = 0;
    path.startVertex0C = static_cast<std::uint32_t>(a_self->vertices08.size00);
    path.leftStyle10 = a_leftStyle;
    path.rightStyle14 = a_rightStyle;
    path.lineStyle18 = a_lineStyle;

    a_self->paths28.PushBack(path);
    a_self->currPath48 = &a_self->paths28.Back();

    if (a_leftStyle >= 0) {
        if (a_leftStyle < a_self->minStyle50) {
            a_self->minStyle50 = a_leftStyle;
        }
        if (a_leftStyle > a_self->maxStyle54) {
            a_self->maxStyle54 = a_leftStyle;
        }
    }
    if (a_rightStyle >= 0) {
        if (a_rightStyle < a_self->minStyle50) {
            a_self->minStyle50 = a_rightStyle;
        }
        if (a_rightStyle > a_self->maxStyle54) {
            a_self->maxStyle54 = a_rightStyle;
        }
    }

    Point_e629a0 pt;
    pt.x00 = a_x;
    pt.y04 = a_y;
    a_self->vertices08.PushBack(pt);
    ++a_self->currPath48->numVertices08;
}
