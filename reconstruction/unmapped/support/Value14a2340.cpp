// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a2340 Value14a2340::Value14a2340
// Adapted bodies: none
#include "Value14a2340.h"

#include <cstring>

// Makes a truth value; the whole payload is cleared first.
Value14a2340::Value14a2340(bool a_value)
{
    memset(words, 0, sizeof(words));
    type = kBool;
    asUInt32 = a_value;
}
