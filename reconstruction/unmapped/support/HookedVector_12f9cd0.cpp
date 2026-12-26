// Source exposure: mixed (this project's unit for 0x1359cc0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12f9cd0 HookedVector<bnet::UniquePtr<Target12f9cd0>>::~HookedVector
// CI hash: 0x12f9cd0 ??1?$HookedVector@V?$UniquePtr@VTarget12f9cd0@@@bnet@@@@QEAA@XZ
// 0x1346660 HookedVector<bnet::UniquePtr<Target1346660>>::~HookedVector
#include "HookedVector_12f9cd0.h"

// Each releases the objects in order, gives the memory back and leaves the vector empty.
template HookedVector<bnet::UniquePtr<Target12f9cd0>>::~HookedVector();
template HookedVector<bnet::UniquePtr<Target1346660>>::~HookedVector();
