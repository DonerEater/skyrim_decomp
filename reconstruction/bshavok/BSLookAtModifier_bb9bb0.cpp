// Source exposure: mixed (the pinned image listing; through BSLookAtModifier_bba060.h, the image's run-time type information, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb9bb0 BSLookAtResetBone
// Adapted bodies: none
#include "BSLookAtModifier_bb9bb0.h"

// Default values of a bone entry: no bone index, the second axis in both vectors, 180 (presumably an angle limit
// in degrees), 0.05 twice (presumably gains) and the flag set.
LookAtBonebb9bb0* BSLookAtResetBone(LookAtBonebb9bb0* a_bone)
{
    const __m128 axis = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);  // the entry holds four-float SSE vectors
    a_bone->index = -1;
    a_bone->unk10 = axis;
    a_bone->unk20 = kDefaultUnk20;
    a_bone->unk24 = kDefaultGain;
    a_bone->unk28 = kDefaultGain;
    a_bone->unk2C = 1;
    a_bone->unk30 = axis;
    return a_bone;
}
