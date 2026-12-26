// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkaSkeletonMapperUtils_10ce600::ComputeMappingTransform, hkaSkeletonMapperUtils_10ce600: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ComputeMappingTransform, hkQsTransformf_10ce600, a_type, a_poseA, a_boneA, a_poseB, a_boneB, a_a, a_b, a_out, a_weightA, a_weightB, hkVector4f_10ce600, translation, rotation, scale, x, y, z, w: GUESS(low); the pose form picks one transform from each pose
#pragma once

struct hkVector4f_10ce600 {
    float x, y, z, w;
};

struct hkQsTransformf_10ce600 {
    hkVector4f_10ce600 translation;  // 00
    hkVector4f_10ce600 rotation;     // 10
    hkVector4f_10ce600 scale;        // 20
};

// Partial view of hkaSkeletonMapperUtils: the two mapping transform forms. No data members: partial view of hkaSkeletonMapperUtils.
class hkaSkeletonMapperUtils_10ce600 {
public:
    static void ComputeMappingTransform(int a_type, const hkQsTransformf_10ce600* a_poseA, short a_boneA, const hkQsTransformf_10ce600* a_poseB, short a_boneB, hkQsTransformf_10ce600& a_out, float a_weightA, float a_weightB);  // compared: 0x10ce600

private:
    static void ComputeMappingTransform(int a_type, const hkQsTransformf_10ce600& a_a, const hkQsTransformf_10ce600& a_b, hkQsTransformf_10ce600& a_out, float a_weightA, float a_weightB);  // callee at 0x10ce660
};
