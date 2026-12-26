// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bshavok/hkPointerMapStorage_b08ae0.h, labelled there; bshavok/hkpCdBody_b3fce0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbCompiledExpressionSet_b210e0::getVariables.
// Recipe: reconstruction/recipes/o2-os.json
// 0xb210e0 hkbCompiledExpressionSet_b210e0::getVariables
// CI hash: 0xb210e0 ?getVariables@hkbCompiledExpressionSet_b210e0@@QEBAXAEAUhkPointerMap_b210e0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_4_o2.cpp:7
// Adapted bodies: hkbCompiledExpressionSet_b210e0::getVariables, from src/f4staging/f4blk_141a60000_4_o2.cpp (0x141a64ea0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbCompiledExpressionSet_b210e0.h"

// Adds the data of every token of type 3 (guess: a variable) to the map.
void hkbCompiledExpressionSet_b210e0::getVariables(hkPointerMap_b210e0& variables) const
{
    const int numTokens = m_rpnSize;
    for (int i = 0; i < numTokens; i++) {
        if (m_rpn[i].m_type == 3) {
            variables.insert(static_cast<int>(m_rpn[i].m_data), true);
        }
    }
}
