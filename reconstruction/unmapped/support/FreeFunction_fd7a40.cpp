// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfd7a40 Functionfd7a40
#include "FreeFunction_fd7a40.h"

// Moves the resource and a copy of its name to the end of the queue; an empty holder is ignored.
void Functionfd7a40(Queue_fd7a40* a_queue, ResourceHolder_fd7a40& a_resource, bool a_counted, const Text_fd7a40& a_name)
{
    if (a_resource.resource != nullptr) {
        a_queue->entries.Add(Entry_fd7a40(static_cast<ResourceHolder_fd7a40&&>(a_resource), a_name));
        if (a_counted) {
            ++a_queue->countedEntries;
        }
    }
}
