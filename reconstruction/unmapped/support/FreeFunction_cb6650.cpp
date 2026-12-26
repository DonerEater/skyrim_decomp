// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkaNURBS_cb7ef0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb6650 Functioncb6650
// CI hash: 0xcb6650 ?Functioncb6650@@YAXHHAEBUFloatArray_cb6650@@PEAUCostTable_cb6650@@AEAU1@HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_5_o2.cpp:8
// Adapted bodies: Functioncb6650, from src/f4staging/f4blk_141fc0000_5_o2.cpp (0x141fc5410) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_cb6650.h"

// Sets the results from first to last to 3.40282e38, just below the largest float, then computes a result for each index that the uniqueness test accepts.
void Functioncb6650(int start, int count, const FloatArray_cb6650& costs, CostTable_cb6650* table, FloatArray_cb6650& results, int first, int last)
{
    int limit = start + count;
    for (int i = first; i <= last; ++i) {
        results.data[i] = 3.40282e38f;
    }
    for (int i = first; i <= last; ++i) {
        if (hkaNURBS::IsUnique(i, const_cast<float**>(&costs.data), limit + 1)) {
            float* costData = costs.data;
            float* resultData = results.data;
            int next = Functioncb5500(i, limit + 1, costs);
            resultData[i] = Functioncb5190(start, count, costs, table, costData[i], i, next);
        }
    }
}
