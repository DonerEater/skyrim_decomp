// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x13f7be0 std::vector<StdVector13f7be0, StdAllocator12dba20<StdVector13f7be0>>::_Emplace_reallocate<StdVector13f7be0>
// 0x1403d80 std::vector<StdVector13f7be0, StdAllocator12dba20<StdVector13f7be0>>::_Reallocate_exactly
// 0x1405f40 std::vector<StdVector13f7be0, StdAllocator12dba20<StdVector13f7be0>>::reserve
// CI hash: 0x13f7be0 ??$_Emplace_reallocate@UStdVector13f7be0@@@?$vector@UStdVector13f7be0@@V?$StdAllocator12dba20@UStdVector13f7be0@@@@@std@@QEAAPEAUStdVector13f7be0@@QEAU2@$$QEAU2@@Z
// CI hash: 0x1403d80 ?_Reallocate_exactly@?$vector@UStdVector13f7be0@@V?$StdAllocator12dba20@UStdVector13f7be0@@@@@std@@AEAAX_K@Z
// CI hash: 0x1405f40 ?reserve@?$vector@UStdVector13f7be0@@V?$StdAllocator12dba20@UStdVector13f7be0@@@@@std@@QEAAX_K@Z
// Adapted bodies: none
#include "StdVector13f7be0.h"

// Compared are the ways this vector moves to a larger block: adding an element when it is full, and reserving room.
template class std::vector<StdVector13f7be0, StdAllocator12dba20<StdVector13f7be0>>;
