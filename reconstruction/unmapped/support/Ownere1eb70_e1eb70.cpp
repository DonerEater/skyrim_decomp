// Source exposure: mixed (the pinned image listing; unmapped/support/thirdparty/scaleform/GFxMovieRoot.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe1eb70 Ownere1eb70::Functione1eb70
// CI hash: 0xe1eb70 ?Functione1eb70@Ownere1eb70@@QEAAXPEAUItemxx_e1eb70@@@Z
// Adapted bodies: none.
// last: GUESS(low); names chosen here
#include "Ownere1eb70_e1eb70.h"

// guess: removes the item; a list left with one entry is released and that entry held alone.
void Ownere1eb70::Functione1eb70(Itemxx_e1eb70* a_item)
{
    if (isList) {
        for (std::uint32_t i = 0; i < value.list->GetSize(); ++i) {
            if ((*value.list)[i] == a_item) {
                value.list->RemoveAt(i);
                if (value.list->GetSize() == 1) {
                    Itemxx_e1eb70* last = (*value.list)[0];
                    delete value.list;
                    value.single = last;
                    isList = false;
                    break;
                }
            }
        }
    } else if (value.single == a_item) {
        value.single = nullptr;
    }
}
