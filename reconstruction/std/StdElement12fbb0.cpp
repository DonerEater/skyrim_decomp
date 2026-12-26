// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the functions are the compiler's own standard library template; the instantiations are ours.
// SPDX-License-Identifier: CC0-1.0
// 0x12fbb0 std::vector<StdElement12fbb0>::_Emplace_reallocate<const StdElement12fbb0&>
// CI hash: 0x12fbb0 ??$_Emplace_reallocate@AEBW4StdElement12fbb0@@@?$vector@W4StdElement12fbb0@@V?$allocator@W4StdElement12fbb0@@@std@@@std@@QEAAPEAW4StdElement12fbb0@@PEAW42@AEBW42@@Z
// 0x12fcf0 std::vector<StdElement12fcf0>::_Emplace_reallocate<const StdElement12fcf0&>
// CI hash: 0x12fcf0 ??$_Emplace_reallocate@AEBW4StdElement12fcf0@@@?$vector@W4StdElement12fcf0@@V?$allocator@W4StdElement12fcf0@@@std@@@std@@QEAAPEAW4StdElement12fcf0@@PEAW42@AEBW42@@Z
// Adapted bodies: none.
#include "StdElement12fbb0.h"

// The vector is full: moves it to a larger block with a copy of the value at the given place, and returns that place.
template StdElement12fbb0* std::vector<StdElement12fbb0>::_Emplace_reallocate<const StdElement12fbb0&>(StdElement12fbb0*, const StdElement12fbb0&);
template StdElement12fcf0* std::vector<StdElement12fcf0>::_Emplace_reallocate<const StdElement12fcf0&>(StdElement12fcf0*, const StdElement12fcf0&);
