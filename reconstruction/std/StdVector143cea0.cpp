// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x143cea0 std::vector<StdVector143cea0, StdAllocator12dba20<StdVector143cea0>>::_Emplace_reallocate<StdVector143cea0>
// 0x143e920 std::vector<StdVector143cea0, StdAllocator12dba20<StdVector143cea0>>::_Reallocate_exactly
// CI hash: 0x143cea0 ??$_Emplace_reallocate@UStdVector143cea0@@@?$vector@UStdVector143cea0@@V?$StdAllocator12dba20@UStdVector143cea0@@@@@std@@QEAAPEAUStdVector143cea0@@QEAU2@$$QEAU2@@Z
// CI hash: 0x143e920 ?_Reallocate_exactly@?$vector@UStdVector143cea0@@V?$StdAllocator12dba20@UStdVector143cea0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector143cea0.h"

// Compared are the two ways this vector moves to a larger block: adding an element when it is full, and reserving room.
template class std::vector<StdVector143cea0, StdAllocator12dba20<StdVector143cea0>>;
