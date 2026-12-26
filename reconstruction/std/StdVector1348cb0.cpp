// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x1318b90 (std/StdVector1318b90).
// SPDX-License-Identifier: CC0-1.0
// 0x1348cb0 std::vector<StdVector1348cb0, HookAllocator1318b90<StdVector1348cb0>>::_Reallocate_exactly
// CI hash: 0x1348cb0 ?_Reallocate_exactly@?$vector@UStdVector1348cb0@@U?$HookAllocator1318b90@UStdVector1348cb0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector1348cb0.h"

// Compared is the member that moves the elements to a new block with room for exactly the requested count.
template class std::vector<StdVector1348cb0, HookAllocator1318b90<StdVector1348cb0>>;
