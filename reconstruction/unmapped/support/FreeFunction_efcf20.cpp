// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xefcf20 Functionefcf20
// Adapted bodies: none
#include "FreeFunction_efcf20.h"

// Transforms the bounding sphere a_src by a_xf (rotation, uniform scale, and translation) into a_dst.
void Functionefcf20(Bound_efcf20* a_dst, const Bound_efcf20* a_src, const Transform_efcf20* a_xf)
{
    // NOTE: original function does not check a_dst, a_src, or a_xf for null.
    a_dst->center00 = (a_xf->rot00 * a_src->center00) * a_xf->scale30;
    a_dst->center00 += a_xf->translate24;
    a_dst->radius0C = a_src->radius0C * a_xf->scale30;
}
