// Source exposure: mixed (this project's unit for 0x1335350; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NumberList1427e50: GUESS(low) STANDIN; the vector is shown as the member that it presumably is
// HookedVector1427e50, vector, ContainerAllocator_126cb90, values: GUESS(low)
#pragma once

#include "std/ContainerAllocator_126cb90.h"

#include <vector>

using HookedVector1427e50 = std::vector<double, ContainerAllocator_126cb90<double>>;

// guess: a list of numbers.
struct NumberList1427e50
{
    HookedVector1427e50 values;  // 00
};
