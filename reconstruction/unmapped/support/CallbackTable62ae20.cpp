// Source exposure: mixed (a sibling decompilation; this project's unit for 0x6151c0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_8_o2.cpp:702
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CallbackTable62ae20::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body has the form of the cited function, the name is ours
// Adapted bodies: the cited sibling function
// 0x62ae20 CallbackTable62ae20<Item62ae20>::Clear
// CI hash: 0x62ae20 ?Clear@?$CallbackTable62ae20@UItem62ae20@@@@QEAAXP6AXPEAU?$TableSlot62ae20@UItem62ae20@@@@PEAUItem62ae20@@@Z_N@Z
// 0x14c4f10 CallbackTable62ae20<Item14c4f10>::Clear
// 0x14c4ff0 CallbackTable62ae20<Item14c4ff0>::Clear
#include "CallbackTable62ae20.h"

// The storage is optionally given back; the free positions start over.
template <class T>
void CallbackTable62ae20<T>::Clear(Callback* a_callback, bool a_freeStorage)
{
    TableSlot62ae20<T>* slot = slots;
    if (slot) {
        std::uint32_t left = capacity;
        while (left != 0) {
            --left;
            if (slot->next) {
                a_callback(slot, &slot->data);
                slot->next = nullptr;
                slot->data.~T();
            }
            ++slot;
        }
        if (a_freeStorage) {
            TableSlot62ae20<T>* const storage = slots;
            MemoryManager::Instance().Deallocate(storage, false);
            capacity = 0;
            slots = nullptr;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    freeIndex = capacity;
}

template void CallbackTable62ae20<Item62ae20>::Clear(Callback*, bool);
template void CallbackTable62ae20<Item14c4f10>::Clear(Callback*, bool);
template void CallbackTable62ae20<Item14c4ff0>::Clear(Callback*, bool);
