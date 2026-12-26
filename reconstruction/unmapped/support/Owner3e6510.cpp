// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3e6510 Owner3e6510::Function3e6510
// CI hash: 0x3e6510 ?Function3e6510@Owner3e6510@@QEAAXHPEAX@Z
#include "Owner3e6510.h"

// Sets one entry of the table.
void Owner3e6510::Function3e6510(std::int32_t a_index, void* a_value)
{
    unk270[a_index] = a_value;
}
