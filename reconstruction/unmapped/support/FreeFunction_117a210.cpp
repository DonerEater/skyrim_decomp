// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117a210 Function117a210
// Adapted bodies: none
#include "FreeFunction_117a210.h"

// Stores bounds, registers a centered pool entry under memory context 0x46, drains count2C, and computes span28.
void Function117a210(Owner_117a210* a_self, float a_minX, float a_minY, float a_maxX, float a_maxY)
{
    a_self->minX = a_minX;
    a_self->minY = a_minY;
    a_self->maxX = a_maxX;
    a_self->maxY = a_maxY;
    {
        ScopedMemCtx_117a210 ctx(0x46u);
        a_self->centerX = (a_self->maxX + a_self->minX) * g_half_117a210;
        a_self->centerY = (a_self->maxY + a_self->minY) * g_half_117a210;
        Manager_117a210* const mgr = g_mgr_117a210;
        mgr->subB8.Register(g_pool_117a210->AddEntry(1, 0, a_self->centerX, a_self->centerY, 0.0f, 0));
        while (a_self->count2C >= 0) {
            a_self->count2C = g_poll_117a210(0);
        }
    }
    a_self->span28 = (a_self->maxX - a_self->minX) * g_scale28_117a210;
}
