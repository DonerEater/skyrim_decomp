// 0x738020 Function738020
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_738020.h"

struct Layout_738020
{
    unsigned char pad00[0x40];
    void* pointer40;
    float value48;
    unsigned int value4c;
    unsigned char pad50[0x08];
    void* pointer58;
};

extern "C" void Targetef7cf0(Layout_738020* dst, Layout_738020* src);

void Function738020(Layout_738020* src, Layout_738020* dst)
{
    float value = src->value48;
    dst->pointer58 = src->pointer58;
    dst->value48 = value;
    dst->value4c = src->value4c;
    Targetef7cf0(src, dst);
}
