// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125dff0 Session125dff0::Function125dff0
// CI hash: 0x125dff0 ?Function125dff0@Session125dff0@@QEAA?AV?$shared_ptr@VItem125dff0@@@std@@XZ
// Adapted bodies: none.
#include "Session125dff0_125dff0.h"

// Makes an item with the name and the settings of the session, and keeps it in the list.
ItemPointer125dff0 Session125dff0::Function125dff0()
{
    ItemPointer125dff0 item = MakeItem1296d20(TextValue125dff0(name.Get()));
    item->unk70 = unk114;
    item->Apply(settings);
    items.Append(item);
    return item;
}
