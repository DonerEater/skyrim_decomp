// Source exposure: mixed (pinned image listing; sibling source read through this project's Func_14c970 unit; declarations of unmapped/support/Func_14c970.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1561200 (reconstruction/bsshader/BSBatchRenderer.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Owner14d1d0::DeleteItems from BSBatchRenderer::ClearRecycledPassNodes and the list clearing loop of Func_14c970, whose unit names the sibling source as RemoveAll.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Labels: Owner14d1d0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d1d0 Owner14d1d0::DeleteItems
// CI hash: 0x14d1d0 ?DeleteItems@Owner14d1d0@@QEAAXXZ
#include "Owner14d1d0.h"

// Destroys the listed items up to the first empty entry, frees the chained entries and clears the first one.
void Owner14d1d0::DeleteItems()
{
    Func_14c970& list = *this;
    for (Func_14c970* entry = this; entry && entry->item; entry = entry->next) {
        delete static_cast<Item14d1d0*>(entry->item);
    }
    while (list.next) {
        Func_14c970* following = list.next->next;
        // The entry is cut off before it is deleted: the destructor of Func_14c970 calls Clear, which would otherwise delete the rest of the chain.
        list.next->next = nullptr;
        delete list.next;
        list.next = following;
    }
    list.item = nullptr;
}
