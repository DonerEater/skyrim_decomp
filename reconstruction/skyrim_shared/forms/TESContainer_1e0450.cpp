// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:574
// Adapted bodies: TESContainer::AddObject, after the cited sibling body; ContainerObject::ContainerObject and the two allocators follow the merged forms/TESContainer_1e0610.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0450 TESContainer::AddObject
#include "TESContainer_1e0450.h"

// Adds to the entry that holds the same item under the same ownership, or makes a new entry; returns that entry.
ContainerObject* TESContainer::AddObject(TESBoundObject* a_object, std::int32_t a_count, ContainerItemExtra* a_extra)
{
    AutoMemContext context(kContainerMemoryContext);
    if (a_object && a_count) {
        for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
            ContainerObject* const entry = containerObjects[i];
            if (entry && entry->obj == a_object) {
                if (entry->itemExtra ? a_extra && !entry->itemExtra->Compare(a_extra) : !a_extra) {
                    entry->count += a_count;
                    return entry;
                }
            }
        }

        ContainerObject* const added = new ContainerObject;
        added->count = a_count;
        added->obj = a_object;
        if (a_extra) {
            added->itemExtra = new ContainerItemExtra;
            added->itemExtra->Copy(a_extra);
        }
        AddToHead(added);
        return added;
    }
    return nullptr;
}
