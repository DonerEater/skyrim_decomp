// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x210c60 Tree210c60<LeafEntry210c60>::GrowRoot
// CI hash: 0x210c60 ?GrowRoot@?$Tree210c60@ULeafEntry210c60@@@@QEAAXAEBUKey210c60@@PEAUNode210c60@@@Z
// Adapted bodies: none
#include "Tree210c60.h"

// The tree whose leaf entries carry a string.
template void Tree210c60<LeafEntry210c60>::GrowRoot(const Key210c60&, Node210c60*);
