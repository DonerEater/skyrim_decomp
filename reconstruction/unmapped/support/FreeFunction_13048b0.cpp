// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13048b0 Host13048b0::GetItem
// Adapted bodies: none.
#include "FreeFunction_13048b0.h"

// Acquires the exclusive lock, returns null if expired, or refreshes and returns the item.
std::shared_ptr<Item13048b0> Host13048b0::GetItem()
{
    ExclusiveLockGuard13048b0 guard(&lock);
    if (ptr && IsExpired13048b0(ptr.get())) {
        return nullptr;
    }
    ptr = CreateItem13048b0();
    return ptr;
}
