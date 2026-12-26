// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// QsTransform_aa01e0, Bone_aa01e0, Skeleton_aa01e0, HkpObj_aa01e0, EnforceConstraints, SyncLocalSpace: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct QsTransform_aa01e0
{
    __m128 translation;  // 00
    __m128 rotation;     // 10
    __m128 scale;        // 20
};

struct Bone_aa01e0
{
    const char*  name;             // 00
    std::uint8_t lockTranslation;  // 08
    std::uint8_t unk09[7];         // 09
};

struct Skeleton_aa01e0
{
    std::uint8_t        unk00[0x18];    // 00
    std::int16_t*       parentIndices;  // 18
    std::uint64_t       unk20;          // 20
    Bone_aa01e0*        bones;          // 28
    std::int32_t        numBones;       // 30
    std::uint32_t       unk34;          // 34
    QsTransform_aa01e0* referencePose;  // 38
};

struct HkpObj_aa01e0
{
    void SyncLocalSpace();
    void EnforceConstraints();

    Skeleton_aa01e0*    skeleton;      // 00
    QsTransform_aa01e0* localPose;     // 08
    std::uint8_t        unk10[0x18];   // 10
    std::uint32_t*      boneFlags;     // 28
    std::int32_t        numBoneFlags;  // 30
};
