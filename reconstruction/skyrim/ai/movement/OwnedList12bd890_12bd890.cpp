// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bd890 OwnedList12bd890::AddItem
// CI hash: 0x12bd890 ?AddItem@OwnedList12bd890@@QEAAXXZ
// Adapted bodies: none
#include "OwnedList12bd890_12bd890.h"

// Makes an item for the owner and adds it without a test for room.
void OwnedList12bd890::AddItem()
{
    items.Append(new Item132af60(owner));
}
