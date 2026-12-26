// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0xf909c0 (unmapped/wrappers/FreeFunction_f909c0.cpp); names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x817d20 CopyValues_817d20
// CI hash: 0x817d20 ?CopyValues_817d20@@YAXPEAVObj817d40@@PEBV1@@Z
// Adapted bodies: the compared body, from its twin 0xf909c0 (unmapped/wrappers/FreeFunction_f909c0.cpp)
#include "FreeFunction_817d20.h"

// Copies the two values behind the first word; the first word stays as it is.
void CopyValues_817d20(Obj817d40* a_dst, const Obj817d40* a_src)
{
    a_dst->unk04 = a_src->unk04;
    a_dst->unk08 = a_src->unk08;
}
