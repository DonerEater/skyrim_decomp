// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139b980 Function139b980
// CI hash: 0x139b980 ?Function139b980@@YAXAEAUSmallList139b980@@@Z
// Adapted bodies: none.
#include "FreeFunction_139b980.h"

// Destroys all items and leaves the list empty; a block stays with the list.
void Function139b980(SmallList139b980& a_list)
{
    if (a_list.IsInline()) {
        for (std::size_t i = 0; i < a_list.inlineCount; ++i) {
            a_list.inlineItems[i].~Item139b980();
        }
    } else {
        Item139b980* const last = a_list.last;
        for (Item139b980* item = a_list.first; item != last; ++item) {
            DestroyItem139b980(item);
        }
        a_list.last = a_list.first;
    }
    a_list.inlineCount = 0;
}
