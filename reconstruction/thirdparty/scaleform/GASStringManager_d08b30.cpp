// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd08b30 GASStringManager::GASStringManager
// Adapted bodies: none
#include "GASStringManager_d08b30.h"

// Constructs the string manager on a_heap and seeds the interned empty string node.
GASStringManager::GASStringManager(void* a_heap) : heap18(a_heap), field48(nullptr)
{
    pageList28 = nullptr;
    freeNodes20 = nullptr;
    field30 = nullptr;
    field38 = nullptr;

    AllocateNodePage();
    StringNode_d08b30* node = freeNodes20;
    if (node != nullptr) {
        freeNodes20 = node->lower;
    }
    emptyNode40 = node;
    if (node != nullptr) {
        node->refCount = 1;
        emptyNode40->size = 0;
        const std::uint32_t hash = static_cast<std::uint32_t>(HashStringCI_d08b30(g_emptyStr_d08b30, 0, 0x1505));
        emptyNode40->hashFlags = (hash & 0x00FFFFFFu) | 0xC0000000u;
        emptyNode40->str = g_emptyStr_d08b30;
        emptyNode40->lower = emptyNode40;
    }
    map10.InsertNode(&map10, &emptyNode40);
}
