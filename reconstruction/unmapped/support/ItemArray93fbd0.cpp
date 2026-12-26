// Source exposure: mixed (the pinned image listing and its run-time type information; sibling-derived declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; Erase is adapted, see Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x93fbd0 ItemArray93fbd0::Erase
// CI hash: 0x93fbd0 ?Erase@ItemArray93fbd0@@QEAA?AVIterator@1@AEBV21@@Z
// Adapted bodies: ItemArray93fbd0::Erase, treated as adapted: shaped like ErasableArray190370::Erase of the merged bscore/ErasableArray190370.h, whose array declarations come from fo4-private@1b765c70 (author-permission)
#include "ItemArray93fbd0.h"

// Removes one item and closes the gap. Returns the place of the item that followed it, or a null place when the array became empty.
ItemArray93fbd0::Iterator ItemArray93fbd0::Erase(const Iterator& a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    if (sizeInfo.count == 1) {
        Clear();
    } else {
        DestroyItems(index, 1);
        const std::uint32_t tail = sizeInfo.count - index - 1;
        sizeInfo.Move(GetData(), index, index + 1, tail, sizeof(Item93fbd0));
        --sizeInfo.count;
    }
    if (sizeInfo.count == 0) {
        return Iterator(nullptr);
    }
    return Iterator(GetData() + index);
}
