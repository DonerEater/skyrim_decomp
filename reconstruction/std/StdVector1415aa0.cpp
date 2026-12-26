// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x1415aa0 std::vector<StdVector1415aa0, StdAllocator12dba20<StdVector1415aa0>>::_Emplace_reallocate<StdVector1415aa0>
// 0x1417050 std::vector<StdVector1415aa0, StdAllocator12dba20<StdVector1415aa0>>::_Reallocate_exactly
// CI hash: 0x1415aa0 ??$_Emplace_reallocate@UStdVector1415aa0@@@?$vector@UStdVector1415aa0@@V?$StdAllocator12dba20@UStdVector1415aa0@@@@@std@@QEAAPEAUStdVector1415aa0@@QEAU2@$$QEAU2@@Z
// CI hash: 0x1417050 ?_Reallocate_exactly@?$vector@UStdVector1415aa0@@V?$StdAllocator12dba20@UStdVector1415aa0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector1415aa0.h"

// Compared are the two ways this vector moves to a larger block: adding an element when it is full, and reserving room.
template class std::vector<StdVector1415aa0, StdAllocator12dba20<StdVector1415aa0>>;
