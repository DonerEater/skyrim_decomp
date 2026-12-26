// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10f8a80 PartitionSort10f8a80<SortItem10f8a80, KeyLess10f8a80>::Sort
// CI hash: 0x10f8a80 ?Sort@?$PartitionSort10f8a80@USortItem10f8a80@@UKeyLess10f8a80@@@@SAXPEAPEAUSortItem10f8a80@@HHUKeyLess10f8a80@@@Z
// Adapted bodies: none.
#include "PartitionSort10f8a80.h"

// Sorts pointers to items whose key is at 0x58.
template struct PartitionSort10f8a80<SortItem10f8a80, KeyLess10f8a80>;
