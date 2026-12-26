// Source exposure: mixed (a class name from the CrashLogger map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1612ed0 Function1612ed0
// CI hash: 0x1612ed0 ?Function1612ed0@@YA_NAEAVTileList1612ed0@@AEAUScrollMove1612ed0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1612ed0.h"

// Moves the focus one row up; from the first row it scrolls the page to that row instead. Tells whether the first row has the focus.
bool Function1612ed0(TileList1612ed0& a_list, ScrollMove1612ed0& a_scroll)
{
    const std::int32_t above = a_list.row - 1;
    if (above < 0) {
        a_scroll.StartTo(-(a_list.row * a_list.tileHeight));
        return true;
    }
    a_list.SelectRow(a_scroll, above);
    return a_list.row == 0;
}
