// Source exposure: mixed (the pinned image listing; through FreeFunction_aabd30.h, sibling decompilation and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x112d530 CellGrid112d530::SetCellRange
// CI hash: 0x112d530 ?SetCellRange@CellGrid112d530@@QEBAXPEAUCellQuery112d530@@PEBUCell112d530@@@Z
// Adapted bodies: none.
#include "CellGrid112d530.h"

#include "../../bshavok/FreeFunction_aabd30.h"

// Widens the range of the cell on each axis by a margin that follows from the size of the cell.
void CellGrid112d530::SetCellRange(CellQuery112d530* a_query, const Cell112d530* a_cell) const
{
    CellRange112d530& range = a_query->range;
    for (std::int32_t i = 0; i < 3; ++i) {
        const float extent = a_query->bounds[i].maximum - a_query->bounds[i].minimum;
        float       size = static_cast<float>(1 << a_cell->shift) / unitsToCells;
        size = size > smallestSize ? size : smallestSize;
        const float limit = limits[i];
        const bool  isLimited = extent < limit && size >= limit;
        if (isLimited) {
            size = limit;
        }
        const std::int32_t margin = FloatToInt(unitsToCells * size);
        const std::int32_t first = a_cell->ranges[i].minimum;
        const std::int32_t last = a_cell->ranges[i].maximum;
        range.lower[i] = first - margin;
        range.upper[i] = margin + 1 + last;
    }
}
