// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; mirrors sibling Function448ee0 in BGSAIWorldLocationPointRadius.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x448fb0 BGSAIWorldLocationPointRadius::Function448fb0
// Adapted bodies: none
#include "BGSAIWorldLocationPointRadius_448fb0.h"

// Allocate a point-radius location and fill it from position, cell, worldspace and radius.
BGSAIWorldLocationPointRadius* BGSAIWorldLocationPointRadius::Function448fb0(
    const PointLocationVec3& a_pos,
    PointLocationCell* a_cell,
    void* a_worldSpace,
    float a_radius)
{
    BGSAIWorldLocationPointRadius* obj = g_pointRadiusAllocator->Allocate();
    obj->pos = a_pos;
    obj->field28 = a_radius;
    obj->member = a_cell;
    obj->fallbackSpace = a_worldSpace;
    obj->field30 = 0;
    obj->field31 = (a_radius <= g_minPointRadius) ? 1 : 0;
    if (a_cell) {
        if (!a_worldSpace) {
            a_worldSpace = (a_cell->cellFlags & 1) ? nullptr : a_cell->worldSpace;
        }
        obj->fallbackSpace = a_worldSpace;
        obj->member = (a_cell->cellFlags & 1) ? a_cell : nullptr;
    }
    return obj;
}
