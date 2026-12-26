// Source exposure: mixed (sibling decompilation code; community headers, names from a sibling symbol file through hkaAnimation_bfba70.h; CrashLogger PDB names and layouts through hkaSplineCompressedAnimation_c4d290.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; GetMaxSizeOfCombinedDataChunks follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/animation/splinecompressed/hkasplinecompressedanimation.cpp:144 (CC0-1.0); GetMaxSizeOfCombinedDataChunks follows the same steps
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc4d290 hkaSplineCompressedAnimation::GetMaxSizeOfCombinedDataChunks
#include "hkaSplineCompressedAnimation_c4d290.h"

namespace
{
// The larger of two numbers.
inline std::int32_t Max(std::int32_t a_left, std::int32_t a_right)
{
    return a_left > a_right ? a_left : a_right;
}
}

// The largest block, rounded up, together with the animation itself and room for the offset.
std::int32_t hkaSplineCompressedAnimation::GetMaxSizeOfCombinedDataChunks() const
{
    std::int32_t largest = 0;
    std::int32_t previous = data._size;
    for (std::int32_t i = blockOffsets._size - 1; i >= 0; --i) {
        const std::int32_t offset = blockOffsets._data[i];
        largest = Max(largest, previous - offset);
        previous = offset;
    }
    return ((largest + 15) & ~15) + sizeof(hkaSplineCompressedAnimation) + 16;
}
