// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc4ea80 hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80
// CI hash: 0xc4ea80 ??0hkaSplineCompressedAnimation_c4ea80@@QEAA@AEBVhkaInterleavedUncompressedAnimation_c4ea80@@AEBUTrackCompressionParams@0@AEBUAnimationCompressionParams@0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_7_o2.cpp:765
// Adapted bodies: hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80.
#include "hkaSplineCompressedAnimation_c4ea80.h"

// Copies the shared animation data, then compresses the tracks.
hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80(const hkaInterleavedUncompressedAnimation_c4ea80& a_animation,
                                                                         const TrackCompressionParams& a_trackParams,
                                                                         const AnimationCompressionParams& a_animationParams)
    : hkaAnimation_c4ea80(a_animation)
{
    Initialize(a_animation, a_trackParams, a_animationParams);
}
