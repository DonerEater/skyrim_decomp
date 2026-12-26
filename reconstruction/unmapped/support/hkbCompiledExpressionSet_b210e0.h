// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bshavok/hkPointerMapStorage_b08ae0.h, labelled there; bshavok/hkpCdBody_b3fce0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbCompiledExpressionSet_b210e0::getVariables.
// m_data, m_type, numTokens, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// getVariables, Token, insert, m_rpn, m_rpnSize, m_map, variables, key, val: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
// hkPointerMap_b210e0: GUESS(low); a name of our own, with an address added
// hkbCompiledExpressionSet_b210e0: STANDIN GUESS(low); partial view of hkbCompiledExpressionSet (bshavok/hkbCompiledExpressionSet_adfcd0.h): what the code uses
// hkPointerMapStorage, Insert: from bshavok/hkPointerMapStorage_b08ae0.h, labelled there
// g_containerHeapAllocator: from bshavok/hkpCdBody_b3fce0.h, labelled there
// unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

#include "../../bshavok/hkPointerMapStorage_b08ae0.h"

// What the code uses of hkPointerMap: m_map.
struct hkPointerMap_b210e0
{
    // Adds the key with the value, on the array heap.
    void insert(int key, bool val)
    {
        m_map.Insert(g_containerHeapAllocator, static_cast<std::uint64_t>(key), static_cast<std::uint64_t>(val));
    }

    hkPointerMapStorage m_map;  // 00
};

// Partial view of hkbCompiledExpressionSet: m_rpn and m_rpnSize; the unknown members only keep the places.
struct hkbCompiledExpressionSet_b210e0
{
    // One token of the expressions.
    struct Token
    {
        float       m_data;  // 00
        std::int8_t m_type;  // 04
    };

    // Adds the data of every token of type 3 (guess: a variable) to the map.
    void getVariables(hkPointerMap_b210e0& variables) const;

    std::uint64_t unk00[2];   // 00
    Token*        m_rpn;      // 10
    int           m_rpnSize;  // 18
};
