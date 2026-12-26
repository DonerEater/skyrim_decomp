// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPoseArray: EXE_RTTI
// SaveFixedString, a_stream, a_string, BoneTransform, translation, rotation, scale, SaveBoneTransform, a_transform, BonePose, transforms, capacity, unk0C, boneCount, unk14, bones, poseCount, unk24, poses, BonePose::count: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// Writes the name of a bone to the stream. The accepted NiStream_ee4a50.cpp has the callee as a member that writes a link; other code shares its address.
void SaveFixedString(NiStream& a_stream, const BSFixedString& a_string);  // callee at 0xee4a50

struct BoneTransform
{
    float translation[4];  // 00
    float rotation[4];     // 10
    float scale[4];        // 20
};
static_assert(sizeof(BoneTransform) == 0x30, "BoneTransform size");

// Writes the rotation, position and scale of one bone.
void SaveBoneTransform(NiStream& a_stream, const BoneTransform& a_transform);  // callee at 0x1094d30

// One pose: a transform for every bone.
struct BonePose
{
    BoneTransform* transforms;  // 00
    std::uint32_t  capacity;    // 08
    std::uint32_t  unk0C;       // 0C
    std::uint32_t  count;       // 10
};

// Poses of a ragdoll with the names of the bones they are for.
class bhkPoseArray : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x10c2af0

    std::uint32_t  boneCount;  // 10
    std::uint32_t  unk14;      // 14
    BSFixedString* bones;      // 18
    std::uint32_t  poseCount;  // 20
    std::uint32_t  unk24;      // 24
    BonePose**     poses;      // 28
};
static_assert(sizeof(bhkPoseArray) == 0x30, "bhkPoseArray size");
