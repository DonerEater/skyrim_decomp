// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the types are the shared ones of reconstruction/bshavok/hkQsTransform.h and reconstruction/leaves/VectorTransforms.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_aa8220, Functionaa4730, g_vector19ba680, CopyVector, a_out, a_in, a_rotation, a_basis, a_frame: GUESS(low)
// hkVector4, quad, hkQsTransform, translation, rotation, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bshavok/hkQsTransform.h
// TransformData, TransformData::Frame, TransformData::Basis, basis, origin: GUESS(low); from leaves/VectorTransforms.h
#pragma once

#include <intrin.h>

#include "../leaves/VectorTransforms.h"
#include "hkQsTransform.h"

// Callee at 0xaa4730: presumably turns a rotation basis into a quaternion.
void Functionaa4730(hkVector4* a_rotation, const TransformData::Basis* a_basis);

extern const hkVector4 g_vector19ba680;  // rva: 0x19ba680, four times 1.0

// Copies all four lanes in one move.
inline void CopyVector(hkVector4& a_out, const TransformData::Vector& a_in)
{
    // The four lanes go into the vector as one 16-byte value.
    _mm_store_ps(a_out.quad, a_in);
}

// Builds a transform with a quaternion and a scale of one from a rotation basis and an origin.
void FreeFunction_aa8220(hkQsTransform* a_out, const TransformData::Frame* a_frame);  // compared: 0xaa8220
