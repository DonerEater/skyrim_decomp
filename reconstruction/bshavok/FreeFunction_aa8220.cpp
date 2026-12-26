// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the types are the shared ones of reconstruction/bshavok/hkQsTransform.h and reconstruction/leaves/VectorTransforms.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaa8220 FreeFunction_aa8220
// CI hash: 0xaa8220 ?FreeFunction_aa8220@@YAXPEAUhkQsTransform@@PEBUFrame@TransformData@@@Z
// Adapted bodies: none
#include "FreeFunction_aa8220.h"

// Converts the rotation, copies the origin and sets the scale to one.
void FreeFunction_aa8220(hkQsTransform* a_out, const TransformData::Frame* a_frame)
{
    Functionaa4730(&a_out->rotation, &a_frame->basis);
    CopyVector(a_out->translation, a_frame->origin);
    // The shared constant is read as one 16-byte value.
    CopyVector(a_out->scale, _mm_load_ps(g_vector19ba680.quad));
}
