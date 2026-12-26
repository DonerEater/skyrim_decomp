// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG and sibling declarations; community headers, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QsTransformac9090: GUESS(low) STANDIN; the layout of the merged bshavok/hkQsTransform.h, whose vectors are arrays of floats
// translation, rotation, scale: from bshavok/hkQsTransform.h, labelled there
// CopyScaledac9090, ScaleVectorac9090, a_vector, a_scale, a_useFirst, a_source, a_target: GUESS(low); after CopyScaled_ac9010, which does the same to many rows
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
// g_scale325bb84, g_scale20be160: from unmapped/support/FreeFunction_ac9010.h, labelled there
#pragma once

#include "FreeFunction_ac9010.h"
#include "bshavok/hkVector4_b06940.h"

// A translation, a rotation quaternion and a scale.
struct QsTransformac9090
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
static_assert(sizeof(QsTransformac9090) == kRowBytes_ac9010, "QsTransformac9090 size");

// Multiplies a vector by a number.
inline void ScaleVectorac9090(hkVector4& a_vector, float a_scale)
{
    // Vectors are stored as SSE registers.
    a_vector.quad = _mm_mul_ps(_mm_set1_ps(a_scale), a_vector.quad);
}

// Copies a transform and multiplies the translation of the copy by one of two global scales.
void CopyScaledac9090(bool a_useFirst, const QsTransformac9090& a_source, QsTransformac9090& a_target);  // compared: 0xac9090
