// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf27990 Functionf27990
// Adapted bodies: none.
#include "FreeFunction_f27990.h"

// Store the id and vectors when their ratio sets a new maximum; fail if a step cannot reach the edge.
bool Functionf27990(Tracker_f27990* tracker, std::uint32_t id, const Vector_f27990& first,
    const Vector_f27990& second, const Vector_f27990& third, const Vector_f27990& fourth, float step)
{
    float edge;
    float start;
    if (third.x > first.z) {
        start = third.x;
        edge = first.z;
        if (step * tracker->rate + start > edge) {
            return false;
        }
    } else if (!(third.z >= first.x)) {
        start = third.z;
        edge = first.x;
        if (!(step * tracker->rate + start >= edge)) {
            return false;
        }
    } else {
        return true;
    }

    float ratio = (edge - start) / step;
    if (ratio > tracker->maximum) {
        tracker->maximum = ratio;
        tracker->id = id;
        tracker->first = first;
        tracker->second = second;
        tracker->third = third;
        tracker->fourth = fourth;
    }
    return true;
}
