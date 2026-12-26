// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xf1c2e0 Counter::Increment
// CI hash: 0xf1c2e0 ?Increment@Counter@@QEAAXXZ
#include "Counter_f1c2e0.h"

// Adds one; the addition is not atomic.
void Counter::Increment()
{
    ++count;
}
