// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; what the included headers' labels name).
// Code origin: original, from the pinned image listing and its exception data.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x989140 Owner989140::Owner989140
// CI hash: 0x989140 ??0Owner989140@@QEAA@XZ
#include "Owner989140.h"

#include <cstring>

// Builds the empty object and runs its start-up step.
Owner989140::Owner989140()
{
    std::memset(slots38, 0, sizeof(slots38));
    Function98b520();
}
