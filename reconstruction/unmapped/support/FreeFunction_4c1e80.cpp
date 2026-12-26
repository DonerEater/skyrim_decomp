// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x4c1e80 Function4c1e80
// Adapted bodies: none
#include "FreeFunction_4c1e80.h"

// Finds the referenced object in the array under a read lock and removes it at the matching index.
void Function4c1e80(ArrayObj_4c1e80* obj, SmartPtr_4c1e80<RefObj_4c1e80> item)
{
    const std::uint32_t idx = obj->Find(item);
    if (idx != 0xFFFFFFFFu) {
        RemoveAt_4c1e80(obj, idx);
    }
}
