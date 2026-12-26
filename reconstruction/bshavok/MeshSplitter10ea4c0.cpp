// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x10ea4c0 MeshSplitter10ea4c0::GetSide
// CI hash: 0x10ea4c0 ?GetSide@MeshSplitter10ea4c0@@QEAAHPEBM00MH@Z
// Adapted bodies: none
#include "MeshSplitter10ea4c0.h"

// Compares the middle of the triangle's extent on the axis with the plane.
int MeshSplitter10ea4c0::GetSide(
    const float* a_first, const float* a_second, const float* a_third, float a_plane, int a_axis)
{
    float low = a_first[a_axis];
    if (a_second[a_axis] < low) {
        low = a_second[a_axis];
    }
    if (a_third[a_axis] < low) {
        low = a_third[a_axis];
    }

    float high = a_first[a_axis];
    if (a_second[a_axis] > high) {
        high = a_second[a_axis];
    }
    if (a_third[a_axis] > high) {
        high = a_third[a_axis];
    }

    // A triangle that crosses the plane must still fit, and the longest of them is remembered.
    if (low < a_plane && high > a_plane) {
        const float extent = high - low;
        if (extent > unk00 * kMaxStep10ea4c0 * unk04) {
            return -1;
        }
        if (extent > maxCrossingExtent) {
            maxCrossingExtent = extent;
        }
    }
    return a_plane > (high + low) * 0.5f ? 1 : 0;
}
