// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included GRefCountImpl.h of this project, with the sources its header lines name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functiondfc2f0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdfc2f0 Functiondfc2f0
// CI hash: 0xdfc2f0 ?Functiondfc2f0@@YAPEAXPEAUObject_dfc2f0@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_1_o2.cpp:101
// Adapted bodies: Functiondfc2f0, from src/f4staging/f4blk_1422e0000_1_o2.cpp (0x1422e1890) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_dfc2f0.h"

// Adds a reference to the member that the number selects and returns it; other numbers go to the second object.
void* Functiondfc2f0(Object_dfc2f0* apArg1, int apArg2)
{
    if (apArg2 == 0x13) {
        if (apArg1->pointer08 != 0) {
            apArg1->pointer08->AddRef();
        }
        return apArg1->pointer08;
    }
    if (apArg2 == 0x15) {
        if (apArg1->pointer10 != 0) {
            apArg1->pointer10->AddRef();
        }
        return apArg1->pointer10;
    }
    if (apArg2 == 0x14) {
        if (apArg1->pointer18 != 0) {
            apArg1->pointer18->AddRef();
        }
        return apArg1->pointer18;
    }
    if (apArg2 == 3) {
        if (apArg1->pointer20 != 0) {
            apArg1->pointer20->AddRef();
        }
        return apArg1->pointer20;
    }
    return apArg1->pointer28->Unk_03(apArg2);
}
