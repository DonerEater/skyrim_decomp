// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39b240 Function39b240
// Adapted bodies: none.
#include "FreeFunction_39b240.h"

// Appends a non-null pointer to the array by reallocating and copying existing elements.
void Function39b240(Obj_39b240* obj, void* item)
{
    if (item == nullptr) {
        return;
    }
    void** next = new void*[obj->count + 1];
    for (std::uint32_t i = 0; i < obj->count; ++i) {
        next[i] = obj->items[i];
    }
    next[obj->count] = item;
    ++obj->count;
    delete[] obj->items;
    obj->items = next;
}
