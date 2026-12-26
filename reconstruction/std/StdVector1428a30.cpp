// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x1428a30 std::vector<StdVector1428a30, StdAllocator12dba20<StdVector1428a30>>::operator=
// CI hash: 0x1428a30 ??4?$vector@UStdVector1428a30@@V?$StdAllocator12dba20@UStdVector1428a30@@@@@std@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: none
#include "StdVector1428a30.h"

// Compared is the assignment that copies the elements of another vector, reusing the storage when they fit.
template class std::vector<StdVector1428a30, StdAllocator12dba20<StdVector1428a30>>;
