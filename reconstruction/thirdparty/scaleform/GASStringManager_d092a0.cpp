// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd092a0 GASStringManager_d092a0::AllocateNodePage
// Adapted bodies: none.
#include "GASStringManager_d092a0.h"

// Take a new page of string nodes from the heap and push every node onto the free list.
void GASStringManager_d092a0::AllocateNodePage()
{
    StringNodePage_d092a0* page = static_cast<StringNodePage_d092a0*>(
        heap->AllocAligned(sizeof(StringNodePage_d092a0), 0x800, nullptr));
    if (page) {
        page->next = unk28;
        page->owner = this;
        unk28 = page;
        for (unsigned i = 0; i < StringNodePage_d092a0::kNodesPerPage; ++i) {
            StringNode_d092a0* node = &page->nodes[i];
            node->data = nullptr;
            node->nextFree = unk20;
            unk20 = node;
        }
    }
}
