// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xbad1e0 Functionbad1e0
// Adapted bodies: none.
#include "FreeFunction_bad1e0.h"

// The number and the line the message is reported under.
static constexpr std::int32_t kUnsupportedConstraint = static_cast<std::int32_t>(0xABBABF3B);
static constexpr std::int32_t kMessageLine = 229;

// The two pivots are where the frames of a joint have their origins; the simplest joint has nothing but the pivots.
std::int32_t Functionbad1e0(const hkpConstraintInstance* a_constraint, TransformData::Vector& a_pivotA, TransformData::Vector& a_pivotB)
{
    const hkpConstraintData_bac890* data = a_constraint->data;
    // Both classes are derived from hkpConstraintData.
    const hkpConstraintData* base = data;
    switch (data->GetType()) {
    case hkpBallAndSocketConstraintData_bad1e0::kBallAndSocket: {
        auto* ballAndSocket = static_cast<const hkpBallAndSocketConstraintData_bad1e0*>(base);
        a_pivotA = ballAndSocket->pivotA;
        a_pivotB = ballAndSocket->pivotB;
        break;
    }
    case hkpHingeConstraintData_bad1e0::kHinge: {
        auto* hinge = static_cast<const hkpHingeConstraintData_bad1e0*>(base);
        a_pivotA = hinge->transforms.transformA.origin;
        a_pivotB = hinge->transforms.transformB.origin;
        break;
    }
    case hkpConstraintData_bac890::kLimitedHinge: {
        auto* limitedHinge = static_cast<const hkpLimitedHingeConstraintData*>(base);
        a_pivotA = limitedHinge->transforms.transformA.origin;
        a_pivotB = limitedHinge->transforms.transformB.origin;
        break;
    }
    case hkpConstraintData_bac890::kRagdoll: {
        auto* ragdoll = static_cast<const hkpRagdollConstraintData*>(base);
        a_pivotA = ragdoll->transforms.transformA.origin;
        a_pivotB = ragdoll->transforms.transformB.origin;
        break;
    }
    default: {
        char text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << g_text19fb6c0;
        g_hkError->Message(kMessageWarning, kUnsupportedConstraint, text, g_sourceFile19fb650, kMessageLine);
        return 1;
    }
    }
    return 0;
}
