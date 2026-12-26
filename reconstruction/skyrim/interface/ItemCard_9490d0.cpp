// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// itemList, index: GUESS(low)
// 0x9490d0 ItemCard::Function9490d0
// CI hash: 0x9490d0 ?Function9490d0@ItemCard@@QEAAXAEBV?$BSScrapArrayWithGetters@VGFxValue@@@@PEBD@Z
#include "ItemCard_9490d0.h"

// Makes a new script object for the card and sets its number, its title and a truth value that is always false. When
// there are values, copies them to a new script array and sets that as well.
void ItemCard::Function9490d0(const BSScrapArrayWithGetters<GFxValue>& a_items, const char* a_title)
{
    view->CreateObject(&obj);
    obj.SetMember(g_string19739bc, GFxValue(kListCard));
    obj.SetMember(g_string1974148, GFxValue(a_title));
    obj.SetMember(g_string1978708, GFxValue(false));
    if (a_items.GetSize() > 0) {
        GFxValue itemList;
        view->CreateArray(&itemList);
        itemList.SetArraySize(a_items.GetSize());
        for (std::uint32_t index = 0; index < a_items.GetSize(); ++index) {
            itemList.SetElement(index, a_items[index]);
        }
        obj.SetMember(g_string1978718, itemList);
    }
}
