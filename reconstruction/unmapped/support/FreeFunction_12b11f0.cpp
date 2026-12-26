// Source exposure: mixed (the pinned image and community function boundaries, through BSTArrayResizeConstruct.h; the pinned image listing).
// Code origin: the resize body follows the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp) and ResizeOwningArray (pull request 4108 at 37670cbba4, unmapped/support/FreeFunction_932450.cpp, same contributor, CC0-1.0); the array is a stand-in written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b11f0 Function12b11f0
// Adapted bodies: ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp) and ResizeOwningArray (pull request 4108 at 37670cbba4, unmapped/support/FreeFunction_932450.cpp, same contributor, CC0-1.0)
// entry, count, i, ok: GUESS(low)
#include "FreeFunction_12b11f0.h"

// Gives the array a_newSize entries: entries past the new size are destroyed, and new ones are default-constructed.
bool Function12b11f0(Array12b11f0* a_array, std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize == 0) {
        using Entry = Array12b11f0::Entry;
        Entry* entry = a_array->GetEntries();
        if (entry) {
            const std::uint32_t count = a_array->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                entry->~Entry();
                ++entry;
            }
        }
    } else if (a_newSize == a_array->size) {
        // NOTE: original sets the flag again here, as the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp) and
        // FreeFunction_29e060.cpp do; the compiled code has both assignments.
        ok = true;
    } else if (a_newSize > a_array->capacity) {
        if (a_array->capacity == 0) {
            ok = a_array->Allocate(a_newSize);
        } else {
            ok = a_array->Reallocate(a_newSize);
        }
        if (ok) {
            a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
        }
    } else if (a_newSize < a_array->size) {
        a_array->DestroyRange(a_newSize, a_array->size - a_newSize);
    } else {
        a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}
