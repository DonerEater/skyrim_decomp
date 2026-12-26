// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkStringBuf_aae1c0::ChompStart.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaae1c0 hkStringBuf_aae1c0::ChompStart
// CI hash: 0xaae1c0 ?ChompStart@hkStringBuf_aae1c0@@QEAAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_c_o2.cpp:238
// Adapted bodies: hkStringBuf_aae1c0::ChompStart.
#include "hkStringBuf_aae1c0.h"

namespace
{
    // The lesser of the two values.
    template <class T>
    inline T Smaller_aae1c0(T a_left, T a_right)
    {
        return (a_left < a_right) ? a_left : a_right;
    }
}

// Removes up to a_count characters from the start.
void hkStringBuf_aae1c0::ChompStart(int a_count)
{
    a_count = Smaller_aae1c0(a_count, Length());
    if (a_count > 0) {
        string.RemoveAtAndCopy(0, a_count);
    }
}
