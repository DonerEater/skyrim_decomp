// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// 0x1318b90 std::vector<StdVector1318b90, HookAllocator1318b90<StdVector1318b90>>::_Reallocate_exactly
// CI hash: 0x1318b90 ?_Reallocate_exactly@?$vector@UStdVector1318b90@@U?$HookAllocator1318b90@UStdVector1318b90@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "StdVector1318b90.h"

// Compared is the member that moves the elements to a new block with room for exactly the requested count.
template class std::vector<StdVector1318b90, HookAllocator1318b90<StdVector1318b90>>;
