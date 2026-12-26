// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaSkeletonMapperUtils_10ce600::ComputeMappingTransform.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10ce600 hkaSkeletonMapperUtils_10ce600::ComputeMappingTransform
// CI hash: 0x10ce600 ?ComputeMappingTransform@hkaSkeletonMapperUtils_10ce600@@SAXHPEBUhkQsTransformf_10ce600@@F0FAEAU2@MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419a0000_8_o2.cpp:72
// Adapted bodies: hkaSkeletonMapperUtils_10ce600::ComputeMappingTransform.
#include "hkaSkeletonMapperUtils_10ce600.h"

// Looks up the two bones and computes the transform between them.
void hkaSkeletonMapperUtils_10ce600::ComputeMappingTransform(int a_type, const hkQsTransformf_10ce600* a_poseA, short a_boneA, const hkQsTransformf_10ce600* a_poseB, short a_boneB, hkQsTransformf_10ce600& a_out, float a_weightA, float a_weightB)
{
    ComputeMappingTransform(a_type, a_poseA[a_boneA], a_poseB[a_boneB], a_out, a_weightA, a_weightB);
}
