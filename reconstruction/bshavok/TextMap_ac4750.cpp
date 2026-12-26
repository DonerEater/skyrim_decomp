// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac4750 FreeKeys_ac4750<Tagac4750>
// 0xabe6d0 FreeKeys_ac4750<Tagabe6d0>
// CI hash: 0xac4750 ??$FreeKeys_ac4750@UTagac4750@@@@YAXPEAUTextMapOwner_ac4750@@@Z
// CI hash: 0xabe6d0 ??$FreeKeys_ac4750@UTagabe6d0@@@@YAXPEAUTextMapOwner_ac4750@@@Z
// Adapted bodies: none.
#include "TextMap_ac4750.h"

// Frees the text of every key, then empties the map.
template <class Tag>
void FreeKeys_ac4750(TextMapOwner_ac4750* a_owner)
{
    for (TextMap_ac4750::Iterator it = a_owner->map.GetIterator(); a_owner->map.HasElement(it); it = a_owner->map.GetNext(it)) {
        char* key = a_owner->map.GetKey(it);
        Functionaa5e30(key, hkContainerHeapAllocator::getAllocator());
    }
    a_owner->map.Clear();
}

// The two copies in the image.
template void FreeKeys_ac4750<Tagac4750>(TextMapOwner_ac4750* a_owner);
template void FreeKeys_ac4750<Tagabe6d0>(TextMapOwner_ac4750* a_owner);
