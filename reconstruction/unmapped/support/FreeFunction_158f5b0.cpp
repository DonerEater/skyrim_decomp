// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x158f5b0 LineBatch_158f5b0::AddLine
#include "FreeFunction_158f5b0.h"

// Appends a two-vertex colored line segment to the batch, flushing and attaching the previous chunk when full.
void LineBatch_158f5b0::AddLine(const Vec3_158f5b0& a_start, const Vec3_158f5b0& a_end,
                                const Color_158f5b0& a_color)
{
    if (count + 2 > 0xFFFFu) {
        LineObj_158f5b0* const obj = Flush_158f9d0(this);
        if (obj != nullptr) {
            Node_158f5b0* const node = g_scene_331d7c0->GetNode(true);
            if (node != nullptr) {
                node->AttachChild(obj);
            }
            obj->parent = node;
        }
    }

    vertices[count] = a_start;
    vertices[count + 1] = a_end;
    colors[count] = a_color;
    colors[count + 1] = a_color;
    flags[count] = true;
    flags[count + 1] = false;
    count += 2;
}
