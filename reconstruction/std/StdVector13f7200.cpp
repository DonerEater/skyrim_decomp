// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x13f7200 std::vector<StdVector13f7200, StdAllocator12dba20<StdVector13f7200>>::_Emplace_reallocate<StdVector13f7200>
// 0x13f78c0 std::vector<StdVector13f7200, StdAllocator12dba20<StdVector13f7200>>::_Emplace_reallocate<const StdVector13f7200&>
// CI hash: 0x13f7200 ??$_Emplace_reallocate@UStdVector13f7200@@@?$vector@UStdVector13f7200@@V?$StdAllocator12dba20@UStdVector13f7200@@@@@std@@QEAAPEAUStdVector13f7200@@QEAU2@$$QEAU2@@Z
// CI hash: 0x13f78c0 ??$_Emplace_reallocate@AEBUStdVector13f7200@@@?$vector@UStdVector13f7200@@V?$StdAllocator12dba20@UStdVector13f7200@@@@@std@@QEAAPEAUStdVector13f7200@@QEAU2@AEBU2@@Z
// Adapted bodies: none
#include "StdVector13f7200.h"

// Compared is the growth of a full vector when an element is added, from a value and from a reference.
template class std::vector<StdVector13f7200, StdAllocator12dba20<StdVector13f7200>>;
