// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_fde8b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function5400c0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5400c0 Function5400c0
// CI hash: 0x5400c0 ?Function5400c0@@YAXPEBUPointTrack_5400c0@@MAEAUPoint3_5400c0@@AEBUPointInterpolator_5400c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_2_o2.cpp:454
// Adapted bodies: Function5400c0, from src/f4staging/f4blk_141610000_2_o2.cpp (0x141612f60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_5400c0.h"

// Writes the track's point at the time, clamped to the track's ends.
void Function5400c0(const PointTrack_5400c0* track, float time, Point3_5400c0& out, const PointInterpolator_5400c0& interpolate)
{
    if (!track->valid()) {
        return;
    }
    const std::uint16_t* times = track->times();
    bool zeroStart = track->startsAtZero();
    float low = !zeroStart ? track->timeAt(0) : 0.0f;
    float high = track->lastTime();
    time = time > high ? high : (low > time ? low : time);
    bool found = false;
    std::uint32_t index = 0;
    float end = 0;
    while (!found) {
        if (index >= track->count) {
            break;
        }
        end = Functionfde8b0(times[index]);
        found = end >= time;
        ++index;
    }
    if (found) {
        if (--index == 0 && !zeroStart) {
            out = track->point(0);
        } else {
            float fraction = 1.0f;
            float start = index ? Functionfde8b0(times[index - 1]) : 0.0f;
            float interval = end - start;
            if (interval > FLT_EPSILON) {
                fraction = (time - start) / interval;
            }
            const Point3_5400c0* points = track->points();
            interpolate(out, index == 0 ? g_object331c458 : points[index - 1], points[index], fraction);
        }
    } else {
        out = track->point(track->count - 1);
    }
}
