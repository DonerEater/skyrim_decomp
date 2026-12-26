// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf42f30 NiBox_f42f30::IsNotEqual
// CI hash: 0xf42f30 ?IsNotEqual@NiBox_f42f30@@QEBA_NPEBU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:108
// Adapted bodies: NiBox_f42f30::IsNotEqual, from src/f4staging/f4blk_141bf0000_b_f2.cpp (0x141bfb4f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBox_f42f30.h"

// Returns true when the centre, one of the three axes or one of the three extents differs from the other box, false when all are equal.
bool NiBox_f42f30::IsNotEqual(NiBox_f42f30 const* other) const
{
    if (m_kCenter.x != other->m_kCenter.x || m_kCenter.y != other->m_kCenter.y || m_kCenter.z != other->m_kCenter.z) {
        return true;
    }
    for (int index = 0; index < 3; ++index) {
        if (m_akAxis[index].Differs(other->m_akAxis[index]) || m_afExtent[index] != other->m_afExtent[index]) {
            return true;
        }
    }
    return false;
}
