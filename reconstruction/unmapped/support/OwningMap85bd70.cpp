// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit bssystem/OwningMap_244f90.h (the table walk); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x85bd70 OwningMap85bd70::~OwningMap85bd70
// CI hash: 0x85bd70 ??1OwningMap85bd70@@QEAA@XZ
// Adapted bodies: the table walk, from 0x51e180 (bssystem/OwningMap_244f90.h)
#include "OwningMap85bd70.h"

// Deletes the values the map owns; the table then frees its entries.
OwningMap85bd70::~OwningMap85bd70()
{
    table.Clear();
}
