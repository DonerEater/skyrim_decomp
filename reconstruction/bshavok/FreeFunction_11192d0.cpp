// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, 2013 map names, sibling source f3_decomp and fnv_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x11192d0 RemoveWeighted11192d0
// CI hash: 0x11192d0 ?RemoveWeighted11192d0@@YAXAEAU?$hkArray@UhkVector4_11234f0@@@@@Z
// Adapted bodies: none
#include "FreeFunction_11192d0.h"

// The fourth component.
inline float GetWeight(const hkVector4_11234f0& a_vector)
{
    return a_vector.quad.m128_f32[3];
}

// The kept vectors move to the front in their old order.
void RemoveWeighted11192d0(hkArray<hkVector4_11234f0>& a_vectors)
{
    const hkVector4_11234f0* in = a_vectors._data;
    hkVector4_11234f0*       out = a_vectors._data;
    for (std::int32_t i = a_vectors._size - 1; i >= 0; --i, ++in) {
        if (GetWeight(*in) == 0.0f) {
            *out++ = *in;
        }
    }
    hkArraySize_11192d0::SetSize(a_vectors, static_cast<std::int32_t>(out - a_vectors._data));
}
