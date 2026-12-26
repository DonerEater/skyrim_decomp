// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1390c40 FixedVector1390c40::~FixedVector1390c40
// Adapted bodies: none.
#include "FreeFunction_1390c40.h"

// Destroys either the inline elements or the heap-backed elements, then resets count before vec destroys its buffer.
FixedVector1390c40::~FixedVector1390c40()
{
    if (vec.first == vec.last) {
        RunLocal1390c40(this);
    } else {
        DestroyHeap1390c40(this);
    }
    count = 0;
}
