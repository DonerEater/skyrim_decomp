// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code and symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1b4b50 TESWorldSpace::Function1b4b50
// CI hash: 0x1b4b50 ?Function1b4b50@TESWorldSpace@@QEAAPEAVTESObjectCELL@@HH@Z
// Adapted bodies: none
#include "TESWorldSpace_1b4b50.h"

// Looks up the cell at the given cell coordinates. Returns null when there is none, or when the cell
// lacks flag 3 and g_suppressCellCreation_tls_0x5d8 is not set.
TESObjectCELL* TESWorldSpace::Function1b4b50(std::int32_t a_x, std::int32_t a_y)
{
    const std::uint32_t key = (a_x << 16) | static_cast<std::uint16_t>(a_y);
    TESObjectCELL*      cell = nullptr;
    {
        BSReadLockGuard guard(g_lock31df4d0);
        cellMap.Lookup(key, cell);
    }
    if (cell && !cell->HasFlag3() && !g_suppressCellCreation_tls_0x5d8) {
        cell = nullptr;
    }
    return cell;
}
