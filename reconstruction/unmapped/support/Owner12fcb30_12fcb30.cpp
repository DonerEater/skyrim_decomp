// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fcb30 Owner12fcb30::HasValue
// CI hash: 0x12fcb30 ?HasValue@Owner12fcb30@@QEBA_NH@Z
// Adapted bodies: none
#include "Owner12fcb30_12fcb30.h"

// Only looks the key up; the value is not read.
bool Owner12fcb30::HasValue(int a_key) const
{
    const auto value = values.find(a_key);
    return values.end() != value;
}
