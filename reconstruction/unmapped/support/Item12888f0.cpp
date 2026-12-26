// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12888f0 std::vector<Item12888f0>::vector
// CI hash: 0x12888f0 ??0?$vector@UItem12888f0@@V?$allocator@UItem12888f0@@@std@@@std@@QEAA@AEBV01@@Z
#include "Item12888f0.h"

// The list of these items, for its copy constructor.
template std::vector<Item12888f0>::vector(const std::vector<Item12888f0>& a_other);
