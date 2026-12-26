// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x1471500 std::vector<StdVector1471500, StdAllocator12dba20<StdVector1471500>>::_Emplace_reallocate<StdVector1471500>
// 0x1472300 std::vector<StdVector1471500, StdAllocator12dba20<StdVector1471500>>::_Reallocate_exactly
// CI hash: 0x1471500 ??$_Emplace_reallocate@UStdVector1471500@@@?$vector@UStdVector1471500@@V?$StdAllocator12dba20@UStdVector1471500@@@@@std@@QEAAPEAUStdVector1471500@@QEAU2@$$QEAU2@@Z
// CI hash: 0x1472300 ?_Reallocate_exactly@?$vector@UStdVector1471500@@V?$StdAllocator12dba20@UStdVector1471500@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector1471500.h"

// Compared are the two ways this vector moves to a larger block: adding an element when it is full, and reserving room.
template class std::vector<StdVector1471500, StdAllocator12dba20<StdVector1471500>>;
