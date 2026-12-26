// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc46050 hkVectorNf::Functionc46050
// 0xc46580 hkVectorNf::Functionc46580
// CI hash: 0xc46050 ?Functionc46050@hkVectorNf@@QEAAXAEBV1@@Z
// CI hash: 0xc46580 ?Functionc46580@hkVectorNf@@QEAAXXZ
// Adapted bodies: none.
#include "hkVectorNf_c46050.h"

// Adds the other list to this one, four floats at a time; the other list's size is not checked.
void hkVectorNf::Functionc46050(const hkVectorNf& a_other)
{
    const hkVector4f* source = a_other.vectors;
    hkVector4f*       vector = vectors;
    hkVector4f* const end = vector + ((floatCount + 3) >> 2);
    for (; vector < end; ++vector, ++source)
    {
        vector->m_quad = _mm_add_ps(vector->m_quad, source->m_quad);  // Add float by float.
    }
}

// Changes the sign of every float, the unused ones in the last vector included.
void hkVectorNf::Functionc46580()
{
    hkVector4f*       vector = vectors;
    hkVector4f* const end = vector + ((floatCount + 3) >> 2);
    for (; vector != end; ++vector)
    {
        vector->m_quad = _mm_xor_ps(vector->m_quad, g_signBits1864da0.m_quad);  // Flip the sign bits.
    }
}
