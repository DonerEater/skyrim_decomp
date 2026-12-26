// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x1246fa0 Owner_1246fa0::Owner_1246fa0
// Adapted bodies: none
#include "FreeFunction_1246fa0.h"

// Copy-constructs an Owner_1246fa0, copying six header words and all
// 12-byte entries from the source small array into the destination small array.
Owner_1246fa0::Owner_1246fa0(const Owner_1246fa0& a_rhs) :
    field00(a_rhs.field00),
    field04(a_rhs.field04),
    field08(a_rhs.field08),
    field0C(a_rhs.field0C),
    field10(a_rhs.field10),
    field14(a_rhs.field14),
    array18(a_rhs.array18)
{
}
