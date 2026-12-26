// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x141ad0.
// Adapted bodies: none.
// 0x141ad0 VecWrap_141ad0::Function141ad0

#include "FreeFunction_141ad0.h"

std::vector<Elem_141ad0>::iterator VecWrap_141ad0::Function141ad0(
    std::vector<Elem_141ad0>::const_iterator a_pos,
    const Elem_141ad0& a_val)
{
    return vec.insert(a_pos, a_val);
}
