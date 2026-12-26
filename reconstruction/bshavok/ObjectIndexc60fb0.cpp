// Source exposure: mixed (the pinned image listing; through hkArray.h and the allocator headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and, for a resemblance only, siblings; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc60fb0 ObjectIndexc60fb0::CollectObjects
// CI hash: 0xc60fb0 ?CollectObjects@ObjectIndexc60fb0@@QEBAXPEBXHAEAU?$hkArray@PEBX@@@Z
// Adapted bodies: none.
#include "ObjectIndexc60fb0.h"

// Adds the objects of a class and, when asked, those of all classes derived from it.
void ObjectIndexc60fb0::CollectObjects(const void* a_class, std::int32_t a_withDerived, hkArray<const void*>& a_objects) const
{
    for (std::int32_t i = FirstObjectc60ae0(&objects, a_class); i != kNoEntryc60fb0; i = objects.entries[i].next) {
        PushBack(a_objects, hkContainerTempAllocator::s_alloc, objects.entries[i].value);
    }
    if (a_withDerived) {
        for (std::int32_t i = FirstDerivedc60ad0(&derivedClasses, a_class); i != kNoEntryc60fb0; i = derivedClasses.entries[i].next) {
            CollectObjects(derivedClasses.entries[i].value, a_withDerived, a_objects);
        }
    }
}
