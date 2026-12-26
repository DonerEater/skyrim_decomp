// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header; GetSelectedItem follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x904150 ItemList::ItemList
// 0x904560 ItemList::~ItemList
// 0x905290 ItemList::GetSelectedItem
// Adapted bodies: ItemList::GetSelectedItem, after ItemList::GetSelectedItem (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/ItemList.cpp:7, MIT)
#include "ItemList_904150.h"

// Shares the movie view, copies the list's script object and looks up the array of entries in it.
ItemList::ItemList(const GPtr<GFxMovieView>& a_view, const GFxValue& a_root) :
    view(a_view),
    unk50(false)
{
    GFxValue unusedValue;  // NOTE: original has a script value here that nothing uses; its set-up, and its release in the exception data, show it
    root = a_root;
    a_root.GetMember(g_memberName196f628, &entryList);
}

// Calls what is presumably the clearing function, then lets go of the movie view before the members are destroyed.
ItemList::~ItemList()
{
    Function904f70();
    view = nullptr;
}

// Returns the item at the list's selected index, or null while the flag at 0x50 is set or when the index is no number or out of range.
ItemList::Item* ItemList::GetSelectedItem()
{
    if (!unk50) {
        GFxValue indexValue;
        root.GetMember(g_memberName196f650, &indexValue);
        if (indexValue.IsNumber()) {
            double index = indexValue.GetNumber();
            // NOTE: original asks whether the index is not past the end; the plain less-than does not give the same function.
            if (index >= 0.0 && !(index >= items.size)) {
                return items[static_cast<std::uint32_t>(index)];
            }
        }
    }
    return nullptr;
}
