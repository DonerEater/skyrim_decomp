// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit bssystem/OwningMap_244f90.h (the table walk); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x812160 OwningMap812160::~OwningMap812160
// CI hash: 0x812160 ??1OwningMap812160@@QEAA@XZ
// Adapted bodies: the table walk, from 0x51e180 (bssystem/OwningMap_244f90.h)
#include "OwningMap812160.h"

// Deletes the values the map owns; the table then frees its entries.
OwningMap812160::~OwningMap812160()
{
    table.Clear();
}
