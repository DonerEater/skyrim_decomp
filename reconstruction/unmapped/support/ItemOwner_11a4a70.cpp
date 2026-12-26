// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/GFxMovieRoot.h and the sources labelled there; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: twins of the matched 0xe1eb70 (unmapped/support/Ownere1eb70_e1eb70) with the members 0x18 bytes earlier: one template written from that source.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x11a4a70 ItemOwner<Held_11a4a70>::Remove
// CI hash: 0x11a4a70 ?Remove@?$ItemOwner@UHeld_11a4a70@@@@QEAAXPEAUHeld_11a4a70@@@Z
// 0x11a4b90 ItemOwner<Held_11a4b90>::Remove
// CI hash: 0x11a4b90 ?Remove@?$ItemOwner@UHeld_11a4b90@@@@QEAAXPEAUHeld_11a4b90@@@Z
// Adapted bodies: Remove follows the matched Ownere1eb70::Functione1eb70 in unmapped/support/Ownere1eb70_e1eb70.cpp.
// BSEffectShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24); named only in the note on the addresses
// GArrayBase, GArrayDataBase::data, GArrayDataBase::size, GArrayBase::data, GetSize, RemoveAt, operator[], gGlobalHeap, GMemoryHeap, Free: from thirdparty/scaleform/GFxMovieRoot.h, labelled there
// ItemOwner, ItemOwnerList, Remove, a_block, a_item, unk00, isList, value, single, list, last, i, Held_11a4a70, Held_11a4b90: GUESS(low) STANDIN; only what the code uses is declared
#include "ItemOwner_11a4a70.h"

// CrashLogger PDB gives these two addresses casting-method names of BSEffectShaderProperty. The code removes an item from
// an owner, so those names are not used. unmapped/support/LinkedNode11a3d10.h records 0x11a4a70 as a virtual slot of
// LinkedNode11a3d10, which has the same two members; the template here does not claim to be that class.

// Removes the item; a list left with one entry is released and that entry held alone.
template <class Item>
void ItemOwner<Item>::Remove(Item* a_item)
{
    if (isList) {
        for (std::uint32_t i = 0; i < value.list->GetSize(); ++i) {
            if ((*value.list)[i] == a_item) {
                value.list->RemoveAt(i);
                if (value.list->GetSize() == 1) {
                    Item* last = (*value.list)[0];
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

template void ItemOwner<Held_11a4a70>::Remove(Held_11a4a70*);
template void ItemOwner<Held_11a4b90>::Remove(Held_11a4b90*);
