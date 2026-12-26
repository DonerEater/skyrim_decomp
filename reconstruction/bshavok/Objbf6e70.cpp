// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf6e70 Objbf6e70::Functionbf6e70
// 0xbf6ef0 Objbf6e70::Functionbf6ef0
// 0xbf6ff0 Objbf6e70::Functionbf6ff0
// CI hash: 0xbf6e70 ?Functionbf6e70@Objbf6e70@@QEAAXAEBV1@@Z
// CI hash: 0xbf6ef0 ?Functionbf6ef0@Objbf6e70@@QEAAXAEBV1@@Z
// CI hash: 0xbf6ff0 ?Functionbf6ff0@Objbf6e70@@QEAAXAEBUhkVector4f@@@Z
// Adapted bodies: none.
#include "Objbf6e70.h"

// Adds the other list to this one, vector by vector; the other list's size is not checked.
void Objbf6e70::Functionbf6e70(const Objbf6e70& a_other)
{
    hkVector4f*       vector = vectors._data;
    hkVector4f* const end = vector + vectors._size;
    const hkVector4f* source = a_other.vectors._data;
    for (; vector != end; ++vector, ++source)
    {
        vector->m_quad = _mm_add_ps(vector->m_quad, source->m_quad);  // Add float by float.
    }
}

// Subtracts the other list from this one, vector by vector; the other list's size is not checked.
void Objbf6e70::Functionbf6ef0(const Objbf6e70& a_other)
{
    hkVector4f*       vector = vectors._data;
    hkVector4f* const end = vector + vectors._size;
    const hkVector4f* source = a_other.vectors._data;
    for (; vector != end; ++vector, ++source)
    {
        *vector -= *source;
    }
}

// Multiplies every vector by the four given factors.
void Objbf6e70::Functionbf6ff0(const hkVector4f& a_factors)
{
    hkVector4f*       vector = vectors._data;
    hkVector4f* const end = vector + vectors._size;
    for (; vector != end; ++vector)
    {
        vector->m_quad = _mm_mul_ps(vector->m_quad, a_factors.m_quad);  // Multiply float by float.
    }
}
