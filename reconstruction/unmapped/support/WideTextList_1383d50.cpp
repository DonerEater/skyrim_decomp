// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1383d50 WideTextList_1383d50::WideTextList_1383d50
// CI hash: 0x1383d50 ??0WideTextList_1383d50@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "WideTextList_1383d50.h"

#include <utility>

// Takes over the texts of a_other, item by item.
WideTextList_1383d50::WideTextList_1383d50(WideTextList_1383d50&& a_other) noexcept
{
    for (std::size_t i = 0; i < kItemCount; ++i)
    {
        items[i] = std::move(a_other.items[i]);
    }
}
