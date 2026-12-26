// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the partial view follows gamebryo/nimain/NiPick_f1f8d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPick_f1fd10::Results::FindClosest.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf1fd10 NiPick_f1fd10::Results::FindClosest
// CI hash: 0xf1fd10 ?FindClosest@Results@NiPick_f1fd10@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_f2.cpp:7
// Adapted bodies: NiPick_f1fd10::Results::FindClosest, from src/f4staging/f4blk_141bd0000_b_f2.cpp (0x141bdba60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPick_f1fd10.h"

// Does nothing without results; otherwise swaps the record with the smallest m_fDistance into slot 0 (the first
// record takes its place) and sets the result count to 1.
void NiPick_f1fd10::Results::FindClosest()
{
    if (m_uiValidResults == 0) {
        return;
    }
    std::uint32_t bestIdx = 0;
    Record* best = m_pBase[0];
    for (std::uint32_t i = 1; i < m_uiValidResults; ++i) {
        Record* cur = m_pBase[i];
        bool bCloser = cur->m_fDistance < best->m_fDistance;
        best = bCloser ? cur : best;
        bestIdx = bCloser ? i : bestIdx;
    }
    SetAt(bestIdx, m_pBase[0]);
    SetAt(0, best);
    m_uiValidResults = 1;
}
