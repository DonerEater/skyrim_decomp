// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x13f4820 (std/StdVector13f4820).
// SPDX-License-Identifier: CC0-1.0
// 0x144a020 std::vector<StdVector144a020, StdAllocator12dba20<StdVector144a020>>::_Emplace_reallocate<>
// CI hash: 0x144a020 ??$_Emplace_reallocate@$$V@?$vector@UStdVector144a020@@V?$StdAllocator12dba20@UStdVector144a020@@@@@std@@QEAAPEAUStdVector144a020@@QEAU2@@Z
// Adapted bodies: none
#include "StdVector144a020.h"

// Moves the array to a larger block and adds an empty element in front of the given position.
template StdVector144a020* std::vector<StdVector144a020, StdAllocator12dba20<StdVector144a020>>::_Emplace_reallocate<>(StdVector144a020* const);
