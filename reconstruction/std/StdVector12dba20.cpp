// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// 0x12dba20 std::vector<StdVector12dba20, StdAllocator12dba20<StdVector12dba20>>::_Emplace_reallocate<StdVector12dba20>
// 0x12ea2d0 std::vector<StdVector12dba20, StdAllocator12dba20<StdVector12dba20>>::_Reallocate_exactly
// CI hash: 0x12dba20 ??$_Emplace_reallocate@UStdVector12dba20@@@?$vector@UStdVector12dba20@@V?$StdAllocator12dba20@UStdVector12dba20@@@@@std@@QEAAPEAUStdVector12dba20@@QEAU2@$$QEAU2@@Z
// CI hash: 0x12ea2d0 ?_Reallocate_exactly@?$vector@UStdVector12dba20@@V?$StdAllocator12dba20@UStdVector12dba20@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector12dba20.h"

// Compared are the two ways this vector moves to a larger block: adding an element when it is full, and reserving room.
template class std::vector<StdVector12dba20, StdAllocator12dba20<StdVector12dba20>>;
