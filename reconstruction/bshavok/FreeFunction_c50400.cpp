// Source exposure: mixed (the pinned image listing; through hkArray.h and hkMatrix3f_aab170.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc50400 Functionc50400
// CI hash: 0xc50400 ?Functionc50400@@YA?AUhkVector4f@@AEBU?$hkArray@UhkVector4f@@@@@Z
// 0xc50440 Functionc50440
// CI hash: 0xc50440 ?Functionc50440@@YA?AUhkVector4f@@AEBU?$hkArray@UhkVector4f@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_c50400.h"

// Returns the componentwise minimum of all vectors of an array, which must hold at least one.
hkVector4f Functionc50400(const hkArray<hkVector4f>& a_vectors)
{
    hkVector4f result = a_vectors._data[0];  // NOTE: original reads the first vector without a size check
    for (std::int32_t i = 1; i < a_vectors._size; ++i) {
        result.m_quad = _mm_min_ps(result.m_quad, a_vectors._data[i].m_quad);  // all four floats at once
    }
    return result;
}

// Returns the componentwise maximum of all vectors of an array, which must hold at least one.
hkVector4f Functionc50440(const hkArray<hkVector4f>& a_vectors)
{
    hkVector4f result = a_vectors._data[0];  // NOTE: original reads the first vector without a size check
    for (std::int32_t i = 1; i < a_vectors._size; ++i) {
        result.m_quad = _mm_max_ps(result.m_quad, a_vectors._data[i].m_quad);  // all four floats at once
    }
    return result;
}
