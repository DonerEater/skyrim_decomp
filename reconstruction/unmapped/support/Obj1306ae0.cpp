// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1306ae0 Obj1306ae0::ClearIfEqual
// Adapted bodies: none.
#include "Obj1306ae0.h"

// Resets item under lock if it matches a_other; returns true if reset, false otherwise.
bool Obj1306ae0::ClearIfEqual(std::shared_ptr<void> a_other)
{
    LockGuard1306ae0 guard(&lock08);
    if (item != a_other) {
        return false;
    }
    item.reset();
    return true;
}
