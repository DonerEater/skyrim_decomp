// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x13f4820 (std/StdVector13f4820).
// SPDX-License-Identifier: CC0-1.0
// 0x1450e20 std::vector<StdVector1450e20, StdAllocator12dba20<StdVector1450e20>>::_Emplace_reallocate<>
// CI hash: 0x1450e20 ??$_Emplace_reallocate@$$V@?$vector@UStdVector1450e20@@V?$StdAllocator12dba20@UStdVector1450e20@@@@@std@@QEAAPEAUStdVector1450e20@@QEAU2@@Z
// Adapted bodies: none
#include "StdVector1450e20.h"

// Moves the array to a larger block and adds an empty element in front of the given position.
template StdVector1450e20* std::vector<StdVector1450e20, StdAllocator12dba20<StdVector1450e20>>::_Emplace_reallocate<>(StdVector1450e20* const);
