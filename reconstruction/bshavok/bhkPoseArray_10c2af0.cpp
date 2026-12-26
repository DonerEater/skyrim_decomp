// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c2af0 bhkPoseArray::SaveBinary
// CI hash: 0x10c2af0 ?SaveBinary@bhkPoseArray@@UEAAXAEAVNiStream@@@Z
// pose, j: GUESS(low)
// Adapted bodies: none
#include "bhkPoseArray_10c2af0.h"

// Writes the names of the bones and then every pose with the transforms of its bones.
void bhkPoseArray::SaveBinary(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);

    a_stream.oStr->Write(&boneCount, sizeof(boneCount), sizeof(boneCount));
    for (std::uint32_t i = 0; i < boneCount; ++i) {
        SaveFixedString(a_stream, bones[i]);
    }

    a_stream.oStr->Write(&poseCount, sizeof(poseCount), sizeof(poseCount));
    for (std::uint32_t i = 0; i < poseCount; ++i) {
        const BonePose* pose = poses[i];
        std::uint32_t   count = pose->count;
        a_stream.oStr->Write(&count, sizeof(count), sizeof(count));
        for (std::uint32_t j = 0; j < pose->count; ++j) {
            SaveBoneTransform(a_stream, pose->transforms[j]);
        }
    }
}
