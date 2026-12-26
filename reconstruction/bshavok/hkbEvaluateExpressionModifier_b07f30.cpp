// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb07f30 hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier
// CI hash: 0xb07f30 ??0hkbEvaluateExpressionModifier@@QEAA@XZ
// 0xb08040 hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier
// CI hash: 0xb08040 ??0hkbEvaluateExpressionModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_0_o2.cpp:460 resembles hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkbEvaluateExpressionModifier_b07f30.h"

// A new modifier starts with an empty list of expressions.
hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier()
{
    userData |= 2;
    expressions.adopt(new hkbExpressionDataArray());
}

// A copy has its own expressions and shares the compiled ones.
hkbEvaluateExpressionModifier::hkbEvaluateExpressionModifier(const hkbEvaluateExpressionModifier& a_other) :
    hkbModifier(a_other),
    compiledExpressionSet(a_other.compiledExpressionSet)
{
    userData |= 2;
    expressions.adopt(new hkbExpressionDataArray(*a_other.expressions._ptr));
}
