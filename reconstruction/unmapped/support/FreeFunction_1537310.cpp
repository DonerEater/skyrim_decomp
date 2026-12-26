// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1537310.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1537310 Function1537310
// CI hash: 0x1537310 ?Function1537310@@YAXPEAUDst_1537310@@PEAUSrc_1537310@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:572
// Adapted bodies: Function1537310, from src/f4staging/f4blk_142840000_c_o2.cpp (0x14284cf90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1537310.h"

// Adds the source values, weighted by its first number, into the target sums and keeps the maxima; some maxima copy the values that go with them.
void Function1537310(Dst_1537310* a_object, Src_1537310* src)
{
    float v = src->number00;
    if (v > a_object->fac) {
        a_object->fac = v;
    }
    float x = src->number00;
    a_object->unk50 = x + a_object->unk50;
    a_object->unk54 = x * src->number04 + a_object->unk54;
    a_object->unk58 = x * src->number08 + a_object->unk58;
    a_object->unk5C = x * src->number0C + a_object->unk5C;
    float first = src->number10;
    if (first > a_object->unk60) {
        a_object->unk60 = first;
    }
    float second = src->number14;
    if (second > a_object->unk64) {
        a_object->unk64 = second;
    }
    float third = src->number18;
    if (third > a_object->unk68) {
        a_object->unk68 = third;
        a_object->unk6C = src->value1C;
        a_object->unk70 = src->value20;
        a_object->unk74 = src->value24;
        a_object->unk78 = src->value28;
        a_object->unk7C = src->value2C;
        a_object->unk80 = src->value30;
    }
    float fourth = src->number34;
    if (fourth > a_object->unk84) {
        a_object->unk84 = fourth;
        a_object->unk88 = src->value38;
        a_object->unk8C = src->value3C;
        a_object->unk90 = src->value40;
    }
    float fifth = src->number44;
    if (fifth > a_object->unk94) {
        a_object->unk94 = fifth;
    }
}
