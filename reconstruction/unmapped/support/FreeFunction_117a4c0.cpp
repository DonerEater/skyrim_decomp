// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x117a4c0 Function117a4c0
// Adapted bodies: none
#include "FreeFunction_117a4c0.h"

// Applies scaled input deltas to clamped camera coordinates under memory context 0x46 and submits the updated value.
void Function117a4c0(Cam_117a4c0* a_cam, const Input_117a4c0* a_input)
{
    MemCtxScope_117a4c0 scope(0x46);
    const float         step = g_f0_117a4c0 * g_f1_117a4c0 * a_cam->scale28 * a_cam->scale1C * g_f2_117a4c0;
    const float         dy = a_input->dy2C;

    float       clampedX = a_cam->maxX14;
    const float nextX = step * a_input->dx28 + a_cam->x04;
    if (!(nextX > clampedX)) {
        clampedX = a_cam->minX0C > nextX ? a_cam->minX0C : nextX;
    }
    a_cam->x04 = clampedX;

    float       clampedY = a_cam->maxY18;
    const float nextY = a_cam->y08 - dy * step;
    if (!(nextY > clampedY)) {
        clampedY = a_cam->minY10 > nextY ? a_cam->minY10 : nextY;
    }
    a_cam->y08 = clampedY;

    MgrA_117a4c0* const mgrA = g_mgrA_117a4c0;
    mgrA->subB8.Submit(Build_117a4c0(g_mgrB_117a4c0, 1, 0, clampedX, clampedY, 0.0f, 0));
}
