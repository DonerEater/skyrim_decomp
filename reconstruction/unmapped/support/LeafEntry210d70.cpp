// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; one more instantiation of the template in Tree210c60.h (same change).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x210d70 Tree210c60<LeafEntry210d70>::GrowRoot
// CI hash: 0x210d70 ?GrowRoot@?$Tree210c60@ULeafEntry210d70@@@@QEAAXAEBUKey210c60@@PEAUNode210c60@@@Z
// Adapted bodies: none
#include "LeafEntry210d70.h"

// The tree whose leaf entries carry a number.
template void Tree210c60<LeafEntry210d70>::GrowRoot(const Key210c60&, Node210c60*);
