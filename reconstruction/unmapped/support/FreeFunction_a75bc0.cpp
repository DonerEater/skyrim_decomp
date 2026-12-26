// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa75bc0 Functiona75bc0
// Adapted bodies: none
#include "FreeFunction_a75bc0.h"

// Copies all string, subobject, scalar, and flag fields from a_src into a_dst and returns a_dst.
Record_a75bc0* Functiona75bc0(Record_a75bc0* a_dst, const Record_a75bc0* a_src)
{
    a_dst->str00 = a_src->str00;
    a_dst->str10 = a_src->str10;
    a_dst->str20 = a_src->str20;
    a_dst->sub30 = a_src->sub30;
    a_dst->field48 = a_src->field48;
    a_dst->field4C = a_src->field4C;
    a_dst->str50 = a_src->str50;
    a_dst->str60 = a_src->str60;
    a_dst->field70 = a_src->field70;
    a_dst->field78 = a_src->field78;
    a_dst->str80 = a_src->str80;
    a_dst->field90 = a_src->field90;
    a_dst->str98 = a_src->str98;
    a_dst->flagA8 = a_src->flagA8;
    a_dst->flagA9 = a_src->flagA9;
    a_dst->flagAA = a_src->flagAA;
    a_dst->flagAB = a_src->flagAB;
    a_dst->flagAC = a_src->flagAC;
    return a_dst;
}
