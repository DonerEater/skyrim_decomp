// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3c6180 Owner3c6180::Function3c6180
// CI hash: 0x3c6180 ?Function3c6180@Owner3c6180@@QEAAPEAXXZ
// 0x3c6230 Owner3c6180::Function3c6230
// CI hash: 0x3c6230 ?Function3c6230@Owner3c6180@@QEAAPEAXXZ
#include "Owner3c6180.h"

// Gives the pointer, or none while the flag is set.
void* Owner3c6180::Function3c6180()
{
    return Flag() ? nullptr : unk200;
}

// Gives the pointer, or none while the flag is not set.
void* Owner3c6180::Function3c6230()
{
    return Flag() ? unk200 : nullptr;
}
