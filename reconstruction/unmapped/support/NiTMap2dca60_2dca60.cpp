// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2dca60 NiTMap2dca60::DeleteItem
// CI hash: 0x2dca60 ?DeleteItem@NiTMap2dca60@@UEAAXPEAUItem@1@@Z
// Adapted bodies: none
#include "NiTMap2dca60_2dca60.h"

// The value lets go of its objects before the item is destroyed.
void NiTMap2dca60::DeleteItem(Item* a_item)
{
    a_item->value = QueuedAttach2dca60();
    delete a_item;
}
