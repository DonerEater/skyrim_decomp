// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc55610 SelectValue_c55610
// Adapted bodies: none
#include "FreeFunction_c55610.h"

// Copies a channel's first value when its mode is 1, otherwise its second value.
void SelectValue_c55610(int index, int channel, const Track_c55610* tracks, Pose_c55610* poses)
{
    const Track_c55610& track = tracks[index];
    Pose_c55610& pose = poses[index];
    const unsigned char mode = (track.modes >> (channel * 2)) & 3;
    pose.values[channel] = mode == 1 ? track.channels[channel].first : track.channels[channel].second;
}
