// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24c890 Singleton_24c890::~Singleton_24c890
// Adapted bodies: none
#include "FreeFunction_24c890.h"

// Destroys Singleton_24c890, releasing its item slots, active reference-counted objects, and singleton pointer.
Singleton_24c890::~Singleton_24c890()
{
    Item_24c890** const items = GetItems_24db10(this);
    for (std::uint32_t i = 0u; i < 3u; ++i) {
        Item_24c890* const item = items[i];
        if (item != nullptr) {
            items[i] = nullptr;
            item->Release_24dc20();
        }
    }
    if (flag20) {
        ptr08.ptr->Cleanup_24dce0();
        ptr08 = nullptr;
        ptr10 = nullptr;
    }
    flag20 = false;
    for (std::uint32_t i = 0u; i < 3u; ++i) {
        arr28[i] = nullptr;
    }
}
