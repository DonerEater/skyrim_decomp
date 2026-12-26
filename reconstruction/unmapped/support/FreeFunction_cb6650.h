// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkaNURBS_cb7ef0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functioncb6650: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// start, count, costs, table, results, first, last, limit, i, costData, resultData, next, index, cost: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CostTable_cb6650: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// FloatArray_cb6650: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Functioncb5500, Functioncb5190: GUESS(low); names chosen here
// hkaNURBS, IsUnique: from bshavok/hkaNURBS_cb7ef0.h, labelled there
#pragma once

#include "../../bshavok/hkaNURBS_cb7ef0.h"

struct CostTable_cb6650;

// What the code uses of FloatArray: data.
struct FloatArray_cb6650
{
    float* data;  // 00
};

int Functioncb5500(int index, int limit, const FloatArray_cb6650& costs);  // callee at 0xcb5500
float Functioncb5190(int start, int count, const FloatArray_cb6650& costs, CostTable_cb6650* table, float cost, int index, int next);  // callee at 0xcb5190

// Fills the results from first to last with the cost of each index that counts as unique.
void Functioncb6650(int start, int count, const FloatArray_cb6650& costs, CostTable_cb6650* table, FloatArray_cb6650& results, int first, int last);
