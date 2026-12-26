// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included hkMemoryAllocator_aaa830.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa32e0 hkLifoAllocator_aa32e0::Functionaa32e0
// Adapted bodies: none.
#include "hkLifoAllocator_aa32e0.h"

// Winds the position back over recorded spans that end at it, gives back slabs the position no longer reaches
// (keeping the last one for reuse), then recomputes the end of the slab and of the last span.
void hkLifoAllocator_aa32e0::Functionaa32e0()
{
    char* position = cur;
    for (int i = impl->entries.GetSize() - 1; i >= 0; --i) {
        if (impl->entries.data[i].unk08 != position) {
            break;
        }
        position = impl->entries.data[i].unk00;
        impl->entries.PopBack();
    }

    while (impl->slabs.GetSize() > 1) {
        if (position != impl->slabs.Back() &&
            static_cast<std::size_t>(position - impl->slabs.Back()) <= static_cast<std::size_t>(slabSize)) {
            break;
        }
        if (cachedSlab) {
            slabAllocator->BlockFree(cachedSlab, slabSize);
            --impl->unk20;
        }
        cachedSlab = impl->slabs.Back();
        impl->slabs.PopBack();
    }

    cur = position;
    end = impl->slabs.GetSize() ? impl->slabs.Back() + slabSize : nullptr;
    firstNonLifoEnd = impl->entries.GetSize() ? impl->entries.Back().unk08 : nullptr;
}
