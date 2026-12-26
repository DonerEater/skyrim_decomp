// Source exposure: mixed (the pinned image listing; through hkQsTransform.h and hkBool.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsUsableTransformbef280, a_kind, a_transform: GUESS(low) STANDIN; the first argument is not used
// hkQsTransform::translation, hkQsTransform::rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the same two fields of TransformViewbef280
// QuadVectorbef280, QuadVectorbef280::IsFinite3, QuadVectorbef280::IsUnit4, TransformViewbef280, TransformViewbef280::scale: GUESS(low) STANDIN; hkVector4 and hkQsTransform with the two checks, which the merged headers do not declare
// hkVector4: declared in bshavok/hkVector4.h
// hkQsTransform: declared in bshavok/hkQsTransform.h
// hkBool: declared in bshavok/hkBool.h
#pragma once

#include <cstdint>

#include "hkBool.h"
#include "hkQsTransform.h"

// A vector with the checks of its values; they are members of the vector class.
struct QuadVectorbef280 : hkVector4
{
    hkBool IsUnit4() const;    // callee at 0xaa50d0: four finite values and a length close to one
    hkBool IsFinite3() const;  // callee at 0xaa74e0: the first three values are finite
};

// RULE-EXCEPTION: R1, hkQsTransform with vectors that have the two checks; the merged vector class does not declare them.
struct TransformViewbef280
{
    QuadVectorbef280 translation;  // 00
    QuadVectorbef280 rotation;     // 10
    QuadVectorbef280 scale;        // 20
};
static_assert(sizeof(TransformViewbef280) == sizeof(hkQsTransform), "TransformViewbef280 size");

bool IsUsableTransformbef280(std::int32_t a_kind, const TransformViewbef280& a_transform);
