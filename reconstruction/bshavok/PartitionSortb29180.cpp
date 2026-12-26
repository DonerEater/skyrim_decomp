// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb29180 PartitionSortb29180<std::int32_t, NumberLessb29180>::Sort
// CI hash: 0xb29180 ?Sort@?$PartitionSortb29180@HUNumberLessb29180@@@@SAXPEAHHHUNumberLessb29180@@@Z
// Adapted bodies: none.
#include "PartitionSortb29180.h"

// Sorts numbers from low to high.
template struct PartitionSortb29180<std::int32_t, NumberLessb29180>;
