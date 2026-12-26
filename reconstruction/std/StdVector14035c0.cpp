// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through ServiceRequest.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x14035c0 std::vector<StdVector14035c0, StdAllocator12dba20<StdVector14035c0>>::_Reallocate_exactly
// CI hash: 0x14035c0 ?_Reallocate_exactly@?$vector@UStdVector14035c0@@V?$StdAllocator12dba20@UStdVector14035c0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector14035c0.h"

// Compared is the member that moves the elements to a new block with room for exactly the requested count.
template class std::vector<StdVector14035c0, StdAllocator12dba20<StdVector14035c0>>;
