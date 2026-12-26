// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x30ded0 TESWorldSpace_30ded0::QueryAtPoint
// Adapted bodies: none.
#include "TESWorldSpace_30ded0.h"

// Under the cell lock, finds the cell holding a_point (cells are 4096 units wide) and asks it.
bool TESWorldSpace_30ded0::QueryAtPoint(const Point_30ded0& a_point, void* a_result)
{
    ReadLockGuard_30ded0 guard(g_cellLock_31df4d0);
    bool result = false;
    std::int32_t cellX = FloorToInt(a_point.x) >> 12;
    std::int32_t cellY = FloorToInt(a_point.y) >> 12;
    if (cellX <= 0x7FFF && cellY <= 0x7FFF && cellX >= -0x8000 && cellY >= -0x8000) {
        if (Cell_30ded0* cell = GetCell_1b4b50(cellX, cellY)) {
            result = cell->Query_2bee50(a_point, a_result);
        }
    }
    return result;
}
