// Source exposure: mixed (this project's unit for 0x1394f60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1394c90 CopyableCallable_1283e30<Capture_1394c90>::Clone
#include "Capture_1394c90.h"

// Makes a new callable with a copy of the capture; the same body as in the merged unit, for a capture with a weak hold.
template <class Capture>
UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture>::Clone() const
{
    return MakeCallable_1283e30(Capture(capture));  // callee at 0x138c280
}

template UniqueHandle_1283e30<Function_1283e30> CopyableCallable_1283e30<Capture_1394c90>::Clone() const;
