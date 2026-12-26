// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe70760 Functione70760
// Adapted bodies: none.
#include "FreeFunction_e70760.h"

// Copies *a_desc into a_self->desc18 and pushes descriptor and cached parameter fields to a_self->sub58.
void Functione70760(SelfE70760* a_self, const DescE70760* a_desc)
{
    // NOTE: original function does not check a_self, a_desc, or a_self->sub58 for null.
    a_self->desc18 = *a_desc;
    InitSubE70760(
        a_self->sub58->inner90,
        a_desc->d00,
        a_desc->d04,
        a_desc->d08,
        a_desc->d0C,
        a_desc->d10,
        a_desc->d14,
        a_desc->d18);

    a_self->sub58->vE88 = a_self->v40;
    a_self->sub58->SetSlope(a_self->f44);
    a_self->sub58->vE90 = a_self->v48;
    a_self->sub58->SetLimit(a_self->v50);
}
