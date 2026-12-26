// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xa75a40 Obj_a75a40::Obj_a75a40
#include "FreeFunction_a75a40.h"

// Constructs an Obj_a75a40 from three string fields, sub-objects, and by-value arguments.
Obj_a75a40::Obj_a75a40(const char* a_str1, const char* a_str2, ByValA_a75a40 a_arg3, ByValB_a75a40 a_arg4) :
    str00(a_str1),
    str10(a_str2),
    str20(a_str1),
    field30(),
    field48(a_arg3),
    ptr70(nullptr),
    field78(a_arg4),
    field90(-1),
    str98(g_emptyString_a75a40),
    flagA8(false),
    flagA9(true),
    flagAA(false),
    flagAB(true),
    flagAC(false)
{
}
