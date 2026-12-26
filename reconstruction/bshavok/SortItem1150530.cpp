// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1150530 PartitionSort10f8a80<SortItem1150530, KeyLess10f8a80>::Sort
// CI hash: 0x1150530 ?Sort@?$PartitionSort10f8a80@USortItem1150530@@UKeyLess10f8a80@@@@SAXPEAPEAUSortItem1150530@@HHUKeyLess10f8a80@@@Z
// Adapted bodies: none.
#include "SortItem1150530.h"

// Sorts pointers to items whose key is at 0x38.
template struct PartitionSort10f8a80<SortItem1150530, KeyLess10f8a80>;
