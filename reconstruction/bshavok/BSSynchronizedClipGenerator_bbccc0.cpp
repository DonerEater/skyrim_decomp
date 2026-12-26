// Source exposure: mixed (sibling decompilation code through hkaSkeleton_bf2d40.h; sibling bodies named for their resemblance only, not opened; community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// kNothingToPlay, Smaller, CopyTransform, numData, count, pose, i, a_left, a_right, a_to, a_from: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbbccc0 BSSynchronizedClipGenerator::GenerateOrRest
#include "BSSynchronizedClipGenerator_bbccc0.h"

#include <intrin.h>

namespace
{
// The smaller of two numbers.
inline std::int32_t Smaller(std::int32_t a_left, std::int32_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Copies the translation, the rotation and the scale, each with all four lanes.
inline void CopyTransform(hkQsTransform& a_to, const hkQsTransform& a_from)
{
    reinterpret_cast<__m128&>(a_to.translation) = reinterpret_cast<const __m128&>(a_from.translation);
    reinterpret_cast<__m128&>(a_to.rotation) = reinterpret_cast<const __m128&>(a_from.rotation);
    reinterpret_cast<__m128&>(a_to.scale) = reinterpret_cast<const __m128&>(a_from.scale);
}
}

// Lets the clip make the pose. Without a usable clip the pose is the one the skeleton has by default.
void BSSynchronizedClipGenerator::GenerateOrRest(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep)
{
    // guess: this mark says that the generator has nothing to play.
    constexpr std::uint64_t kNothingToPlay = 8;

    if (clipGenerator && clipGenerator->userData != kNothingToPlay) {
        clipGenerator->Generate(a_context, a_activeChildrenOutput, a_output, a_timestep);
        return;
    }

    if (a_output.tracks->numTracks > hkbGeneratorOutput::kPose) {
        const std::int32_t numData = a_output.tracks->headers[hkbGeneratorOutput::kPose].numData;
        if (numData) {
            if (a_context.character->setup && a_context.character->setup->animationSkeleton) {
                const std::int32_t count = Smaller(numData, a_context.character->setup->animationSkeleton->referencePose._size);
                for (std::int32_t i = 0; i < count; ++i) {
                    // The data of a track starts at its offset from the start of the tracks.
                    hkQsTransform* pose = reinterpret_cast<hkQsTransform*>(reinterpret_cast<std::uint8_t*>(a_output.tracks) + a_output.tracks->headers[hkbGeneratorOutput::kPose].dataOffset);
                    CopyTransform(pose[i], a_context.character->setup->animationSkeleton->referencePose._data[i]);
                }
            }
        }
    }
}
