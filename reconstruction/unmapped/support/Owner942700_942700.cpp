// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x942700 Owner942700::PushBack
// CI hash: 0x942700 ?PushBack@Owner942700@@QEAAXAEBUValue942700@@@Z
// Adapted bodies: none
#include "Owner942700_942700.h"

// Adds a copy of the value at the end of the list.
void Owner942700::PushBack(const Value942700& a_value)
{
    values.PushBack(a_value);
}
