// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab9c00 HavokObj_ab9c00::Functionab9c00
// Adapted bodies: none
#include "HavokObj_ab9c00.h"

// Populates a stack entry buffer, evaluates it over the resulting range, and returns the result if fully consumed.
void* HavokObj_ab9c00::Functionab9c00(void* a_arg1, void* a_arg2)
{
    Buffer_ab9c00 buf;
    hkPopulate_ab9ca0(a_arg1, &buf);

    Range_ab9c00 range;
    range.begin = &buf.entries[0];
    range.end = &buf.entries[buf.count] - 1;
    void* result = hkEval_aba580(&range, a_arg2);
    return (range.begin == range.end) ? result : nullptr;
}
