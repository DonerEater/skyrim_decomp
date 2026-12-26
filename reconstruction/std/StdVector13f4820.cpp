// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// 0x13f4820 std::vector<StdVector13f4820, StdAllocator12dba20<StdVector13f4820>>::_Emplace_reallocate<>
// CI hash: 0x13f4820 ??$_Emplace_reallocate@$$V@?$vector@UStdVector13f4820@@V?$StdAllocator12dba20@UStdVector13f4820@@@@@std@@QEAAPEAUStdVector13f4820@@QEAU2@@Z
// Adapted bodies: none
#include "StdVector13f4820.h"

// Moves the array to a larger block and adds an empty element in front of the given position.
template StdVector13f4820* std::vector<StdVector13f4820, StdAllocator12dba20<StdVector13f4820>>::_Emplace_reallocate<>(StdVector13f4820* const);
