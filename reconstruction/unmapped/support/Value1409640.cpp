// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1409640 Value1409640::Value1409640
// CI hash: 0x1409640 ??0Value1409640@@QEAA@AEBV0@@Z
#include "Value1409640.h"

// Copies the value.
// guess: the compiler would write the same; the constructor may not have been written out in the original.
Value1409640::Value1409640(const Value1409640& a_other) :
    Base1409640(a_other),
    unk10(a_other.unk10)
{
}
