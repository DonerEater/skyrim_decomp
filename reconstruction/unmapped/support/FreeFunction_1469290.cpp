// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1469290 Function1469290
// Adapted bodies: none
#include "FreeFunction_1469290.h"

// Copies up to 79 bytes from a_slice into a null-terminated stack buffer and returns an Obj_1469290 constructed with a_val and that string.
Obj_1469290 Function1469290(std::uint16_t a_val, const Slice_1469290* a_slice)
{
    char buf[80];
    std::memset(buf, 0, sizeof(buf));
    const std::size_t len = a_slice->len08 < 79u ? a_slice->len08 : 79u;
    memcpy_s(buf, len, a_slice->data00, len);
    buf[len] = '\0';
    return Obj_1469290(a_val, buf);
}
