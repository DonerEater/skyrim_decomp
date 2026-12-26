// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1574860 Function1574860
// Adapted bodies: none
// Function1574860, Keyframe_1574860, Vec3_1574860, Track_1574860: GUESS(low) STANDIN
#include "FreeFunction_1574860.h"

// Clamps time into [0, lastKey.time] and outputs the position delta of the first keyframe segment containing time.
void Function1574860(const Track_1574860* track, float time, Vec3_1574860* outDelta) {
    const std::uint32_t count = track->count;
    float clamped = 0.0f;
    if (count != 0u) {
        clamped = track->keys[count - 1u].time;
    }
    if (!(time > clamped)) {
        clamped = (time > 0.0f) ? time : 0.0f;
    }
    for (std::uint32_t i = 1u; i < count; ++i) {
        const Keyframe_1574860* cur = &track->keys[i];
        if (!(clamped > cur->time)) {
            const Keyframe_1574860* prev = &track->keys[i - 1u];
            const float dx = cur->x - prev->x;
            const float dy = cur->y - prev->y;
            const float dz = cur->z - prev->z;
            outDelta->z = dz;
            outDelta->y = dy;
            outDelta->x = dx;
            return;
        }
    }
}
