// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkReferencedObjectInlineView.h, labelled there; CommonLibSSE-NG declarations through it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: hkbCompiledExpressionSet_b1f8e0.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_2_o2.cpp:592
// Adapted bodies: hkbCompiledExpressionSet_b1f8e0 constructor, from src/f4staging/f4blk_141a60000_2_o2.cpp (0x141a62df0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xb1f8e0 hkbCompiledExpressionSet_b1f8e0::hkbCompiledExpressionSet_b1f8e0
// CI hash: 0xb1f8e0 ??0hkbCompiledExpressionSet_b1f8e0@@QEAA@XZ
#include "hkbCompiledExpressionSet_b1f8e0.h"

// Starts with two empty arrays and no expressions.
hkbCompiledExpressionSet_b1f8e0::hkbCompiledExpressionSet_b1f8e0() :
    m_numExpressions(0)
{
    m_rpn.m_size = 0;
    m_expressionToRpnIndex.m_size = 0;
}
