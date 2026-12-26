// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fca20 Owner12fca20::GetValue
// CI hash: 0x12fca20 ?GetValue@Owner12fca20@@QEBAAEBUValue12fca20@@H@Z
// Adapted bodies: none
#include "Owner12fca20_12fca20.h"

// A key that is not in the map gives the shared default value.
const Value12fca20& Owner12fca20::GetValue(int a_key) const
{
    const auto value = values.find(a_key);
    if (value == values.end()) {
        return g_defaultValue3356650;
    }
    return value->second;
}
