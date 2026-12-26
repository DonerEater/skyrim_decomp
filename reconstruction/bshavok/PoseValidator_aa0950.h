// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Bool_aa0950, value, QsTransform_aa0950, IsFinite, unk00, Skeleton_aa0950, numBones, PoseValidator_aa0950, CheckValidity, skeleton, localPose, unk10, modelPose, unk20, boneFlags: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstdint>

struct Bool_aa0950
{
    inline Bool_aa0950(bool a_value) : value(a_value) {}

    bool value;  // 00
};

struct QsTransform_aa0950
{
    Bool_aa0950 IsFinite() const;  // callee at 0xaa8420

    float translation[4];  // 00
    float rotation[4];     // 10
    float scale[4];        // 20
};

struct Skeleton_aa0950
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t numBones;     // 30
};

class PoseValidator_aa0950
{
public:
    Bool_aa0950 CheckValidity() const;

    const Skeleton_aa0950* skeleton;       // 00
    const QsTransform_aa0950* localPose;   // 08
    std::uint8_t unk10[0x08];              // 10
    const QsTransform_aa0950* modelPose;   // 18
    std::uint8_t unk20[0x08];              // 20
    const std::uint32_t* boneFlags;        // 28
};
