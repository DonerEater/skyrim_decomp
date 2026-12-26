// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkReferencedObjectInlineView.h, labelled there; CommonLibSSE-NG declarations through it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_2_o2.cpp:592
// Adapted bodies: hkbCompiledExpressionSet_b1f8e0 constructor, from src/f4staging/f4blk_141a60000_2_o2.cpp (0x141a62df0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// hkbCompiledExpressionSet_b1f8e0::hkbCompiledExpressionSet_b1f8e0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// m_data, m_size, m_capacity, m_rpn, m_expressionToRpnIndex, m_numExpressions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbCompiledExpressionSet_b1f8e0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial view of hkbCompiledExpressionSet (bshavok/hkbCompiledExpressionSet_adfcd0.h), which lacks the members and this constructor
// kNotOwned_b1f8e0: GUESS(low)
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// Arrayb1f8e0: GUESS(low) STANDIN; a Havok array with the empty start that the shared bshavok/hkArray.h lacks
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

// guess: the capacity of an array that owns no storage.
constexpr std::int32_t kNotOwned_b1f8e0 = static_cast<std::int32_t>(0x80000000u);

// An array that starts empty and owns no storage.
struct Arrayb1f8e0
{
    // Starts with no storage; the owner sets the size.
    Arrayb1f8e0() :
        m_data(nullptr),
        m_capacity(kNotOwned_b1f8e0)
    {}

    void*        m_data;              // 00
    std::int32_t m_size;              // 08
    std::int32_t m_capacity;        // 0C
};

class hkbCompiledExpressionSet_b1f8e0 : public hkReferencedObjectInlineView
{
public:
    // Starts with two empty arrays and no expressions.
    hkbCompiledExpressionSet_b1f8e0();  // compared: 0xb1f8e0

    Arrayb1f8e0   m_rpn;  // 10
    Arrayb1f8e0   m_expressionToRpnIndex;  // 20
    std::uint8_t  m_numExpressions;  // 30
};
static_assert(offsetof(hkbCompiledExpressionSet_b1f8e0, m_rpn) == 0x10, "hkbCompiledExpressionSet_b1f8e0::m_rpn offset");
static_assert(offsetof(hkbCompiledExpressionSet_b1f8e0, m_numExpressions) == 0x30, "hkbCompiledExpressionSet_b1f8e0::m_numExpressions offset");
