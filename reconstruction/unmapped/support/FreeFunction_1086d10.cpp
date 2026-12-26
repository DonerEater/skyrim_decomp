// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1086d10 Function1086d10
// CI hash: 0x1086d10 ?Function1086d10@@YAXPEBUSource1086d10@@PEAUDest1086d10@@@Z
// Adapted bodies: none
#include "FreeFunction_1086d10.h"

// Copies the tag, the four values and the reference from a_src to a_dst.
void Function1086d10(const Source1086d10* a_src, Dest1086d10* a_dst)
{
    a_dst->tag = a_src->tag;
    a_dst->vec = a_src->vec;
    a_dst->ref = a_src->ref;
}
