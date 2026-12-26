// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x144a7e0 std::vector<StdVector144a7e0, StdAllocator12dba20<StdVector144a7e0>>::_Emplace_reallocate<StdVector144a7e0>
// 0x144c6b0 std::vector<StdVector144a7e0, StdAllocator12dba20<StdVector144a7e0>>::_Reallocate_exactly
// CI hash: 0x144a7e0 ??$_Emplace_reallocate@UStdVector144a7e0@@@?$vector@UStdVector144a7e0@@V?$StdAllocator12dba20@UStdVector144a7e0@@@@@std@@QEAAPEAUStdVector144a7e0@@QEAU2@$$QEAU2@@Z
// CI hash: 0x144c6b0 ?_Reallocate_exactly@?$vector@UStdVector144a7e0@@V?$StdAllocator12dba20@UStdVector144a7e0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector144a7e0.h"

// Compared are the two ways this vector moves to a larger block: adding an element when it is full, and reserving room.
template class std::vector<StdVector144a7e0, StdAllocator12dba20<StdVector144a7e0>>;
