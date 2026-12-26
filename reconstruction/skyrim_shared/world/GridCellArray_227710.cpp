// Source exposure: mixed (community declarations, CrashLogger name and local listing).
// Code origin: original implementation from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227710 GridCellArray::sub_1401D5440
// Adapted bodies: none
#include "GridCellArray_227710.h"

// The caller must provide valid grid coordinates.
void GridCellArray::sub_1401D5440(void* a_arg, std::uint32_t a_x, std::uint32_t a_y)
{
    TESObjectCELL* cell = *GetCellSlot(a_x, a_y);
    if (cell) {
        cell->Function2bcef0(a_arg);
    }
}
