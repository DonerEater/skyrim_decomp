// Source exposure: mixed (sibling decompilation code; community headers through BSCircleConstructor_15928a0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15928a0 BSCircleConstructor::CreateWireData
// CI hash: 0x15928a0 ?CreateWireData@BSCircleConstructor@@UEAA_NAEAV?$BSTArray@VNiPoint3@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@UNiColorA@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@EVBSScrapArrayAllocator@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_7_f4_mbstarray-nipoint3copy-nipoint3.cpp:61 BSCircleConstructor::CreateWireData (CC0-1.0)
// Adapted bodies: BSCircleConstructor::CreateWireData
// SetAllocSize, a_array, a_count, i, kFullTurn, step, angle, sine, cosine: GUESS(low)
#include "BSCircleConstructor_15928a0.h"

// Makes room for a number of elements.
template <class T>
inline void SetAllocSize(BSScrapArray<T>& a_array, std::uint32_t a_count)
{
    a_array.BSTArrayBase::SetAllocSize(typename BSScrapArray<T>::Functor(&a_array), a_array.QAllocSize(), a_count, sizeof(T));
}

// Gives the points of the circle, the first one again at the end, and which of them have a line to the next one.
bool BSCircleConstructor::CreateWireData(BSScrapArray<NiPoint3>& a_vertices, BSScrapArray<NiColorA>&, BSScrapArray<std::uint8_t>& a_connected)
{
    constexpr float kFullTurn = 6.2831855f;

    const float step = kFullTurn / slices;
    SetAllocSize(a_vertices, slices + 1);
    SetAllocSize(a_connected, slices + 1);
    for (std::uint32_t i = 0; i < slices; ++i) {
        const float angle = i * step;
        const float sine = sinf(angle);
        const float cosine = cosf(angle);
        a_vertices.Add(NiPoint3(radius * sine, radius * cosine, 0.0f));
        a_connected.Add(1);
    }
    a_vertices.Add(NiPoint3(0.0f, radius, 0.0f));
    a_connected.Add(0);
    return true;
}
