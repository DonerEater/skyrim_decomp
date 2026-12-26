// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x905790 Owner905790::PushBack
// CI hash: 0x905790 ?PushBack@Owner905790@@QEAAXAEBUValue905790@@@Z
// Adapted bodies: none
#include "Owner905790_905790.h"

// Adds a copy of the value at the end of the array.
void Owner905790::PushBack(const Value905790& a_value)
{
    Resize(size + 1);
    new (&data[size - 1]) Value905790(a_value);
}
