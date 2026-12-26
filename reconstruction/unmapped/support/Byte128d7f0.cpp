// Source exposure: mixed (this project's unit for 0x143b290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x128d7f0 vector::_Reallocate_exactly
// 0x12f0d80 vector::_Reallocate_exactly
// CI hash: 0x128d7f0 ?_Reallocate_exactly@?$vector@W4Byte128d7f0@@U?$HookAllocator12655f0@W4Byte128d7f0@@@@@std@@AEAAX_K@Z
// CI hash: 0x12f0d80 ?_Reallocate_exactly@?$vector@W4Byte12f0d80@@U?$HookAllocator12655f0@W4Byte12f0d80@@@@@std@@AEAAX_K@Z
#include "Byte128d7f0.h"

// The move to a block of a given size.
template void std::vector<Byte128d7f0, HookAllocator12655f0<Byte128d7f0>>::_Reallocate_exactly(std::size_t);
template void std::vector<Byte12f0d80, HookAllocator12655f0<Byte12f0d80>>::_Reallocate_exactly(std::size_t);
