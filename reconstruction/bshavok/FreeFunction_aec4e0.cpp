// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaec4e0 ScaleFurtherTracks
// CI hash: 0xaec4e0 ?ScaleFurtherTracks@@YAXMAEBUGeneratorOutputaec4e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_aec4e0.h"

namespace
{
// The tracks before this one keep their weight.
constexpr std::int32_t kFirstScaledTrack = 3;
}

// Multiplies the weight of every track from the fourth one on.
void ScaleFurtherTracks(float a_scale, const GeneratorOutputaec4e0& a_output)
{
    for (std::int32_t i = kFirstScaledTrack; i < a_output.tracks->numTracks; ++i) {
        a_output.tracks->Headers()[i].weight *= a_scale;
    }
}
