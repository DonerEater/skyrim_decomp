// Source exposure: mixed (community declarations; run-time type information through TESContainer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e1070 TESContainer_1e1070::Function1e1070
// CI hash: 0x1e1070 ?Function1e1070@TESContainer_1e1070@@QEAAXPEAUContainerObject@@@Z
// Adapted bodies: none
#include "TESContainer_1e1070.h"

#include "../../bscore/MemoryManager.h"

// The engine's array forms of new and delete use the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

// Adds an entry at the front of the list: a new list that is one longer replaces the old one.
void TESContainer_1e1070::Function1e1070(ContainerObject* a_entry)
{
    ContainerObject** entries = new ContainerObject*[numContainerObjects + 1];
    entries[0] = a_entry;
    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        entries[i + 1] = containerObjects[i];
    }
    delete[] containerObjects;
    containerObjects = entries;
    ++numContainerObjects;
}
