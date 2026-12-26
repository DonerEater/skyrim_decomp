// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifier: EXE_RTTI
// hkbExpressionDataArray: EXE_RTTI
// hkbExpressionData, expression, assignmentVariableIndex, assignmentEventIndex, eventMode, raisedEvent, wasTrueInPreviousFrame, expressionsData, expressions, compiledExpressionSet, internalExpressionsData: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// ExpressionState, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// One expression, and the variable or event that gets its value.
struct hkbExpressionData
{
    hkStringPtr  expression;               // 00
    std::int32_t assignmentVariableIndex;  // 08
    std::int32_t assignmentEventIndex;     // 0C
    std::int8_t  eventMode;                // 10
    hkBool       raisedEvent;              // 11
    hkBool       wasTrueInPreviousFrame;   // 12
};
static_assert(sizeof(hkbExpressionData) == 0x18, "hkbExpressionData size");

class hkbExpressionDataArray : public hkReferencedObject
{
public:
    hkbExpressionDataArray() {}
    hkbExpressionDataArray(const hkbExpressionDataArray& a_other);  // callee at 0xb07d60
    ~hkbExpressionDataArray() override;

    hkArray<hkbExpressionData> expressionsData;  // 10
};
static_assert(sizeof(hkbExpressionDataArray) == 0x20, "hkbExpressionDataArray size");

class hkbEvaluateExpressionModifier : public hkbModifier
{
public:
    // What the modifier remembers for one expression.
    struct ExpressionState
    {
        hkBool raisedEvent;             // 00
        hkBool wasTrueInPreviousFrame;  // 01
    };

    hkbEvaluateExpressionModifier();
    hkbEvaluateExpressionModifier(const hkbEvaluateExpressionModifier& a_other);
    ~hkbEvaluateExpressionModifier() override;

    hkRefPtr<hkbExpressionDataArray> expressions;              // 50
    hkRefPtr<hkReferencedObject>     compiledExpressionSet;    // 58
    hkArray<ExpressionState>         internalExpressionsData;  // 60
};
static_assert(sizeof(hkbEvaluateExpressionModifier) == 0x70, "hkbEvaluateExpressionModifier size");
