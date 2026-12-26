// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template over a stand-in element that follows the merged unmapped/support/FreeFunction_12a0ff0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0e70 std::vector<StdElement12a0e70>::_Emplace_reallocate
// CI hash: 0x12a0e70 ??$_Emplace_reallocate@UStdElement12a0e70@@@?$vector@UStdElement12a0e70@@V?$allocator@UStdElement12a0e70@@@std@@@std@@QEAAPEAUStdElement12a0e70@@QEAU2@$$QEAU2@@Z
// 0x12a3370 std::vector<StdElement12a0e70>::_Reallocate_exactly
// CI hash: 0x12a3370 ?_Reallocate_exactly@?$vector@UStdElement12a0e70@@V?$allocator@UStdElement12a0e70@@@std@@@std@@AEAAX_K@Z
// Adapted bodies: none; the compared bodies are the standard container's own members
#include "StdElement12a0e70.h"

// Moves the elements to a larger array and adds one more at the given position; returns the new element.
template StdElement12a0e70* std::vector<StdElement12a0e70>::_Emplace_reallocate<StdElement12a0e70>(StdElement12a0e70* const, StdElement12a0e70&&);

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement12a0e70>::_Reallocate_exactly(std::size_t);
