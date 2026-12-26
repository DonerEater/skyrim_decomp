// Source exposure: mixed (CrashLogger PDB names; the hkBool wrapper of hkBool.h with its sibling sources; the pinned image listing and its Havok reflection data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc4e7d0 hkaSplineCompressedAnimation::AnimationCompressionParams::AnimationCompressionParams
// CI hash: 0xc4e7d0 ??0AnimationCompressionParams@hkaSplineCompressedAnimation@@QEAA@XZ
// Adapted bodies: none
#include "hkaSplineCompressedAnimation_c4e7d0.h"

// Starts with 256 frames per block and the second setting off.
hkaSplineCompressedAnimation::AnimationCompressionParams::AnimationCompressionParams() :
    maxFramesPerBlock(kDefaultFramesPerBlock),
    enableSampleSingleTracks(false)
{
}
