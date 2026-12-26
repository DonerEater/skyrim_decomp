// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template, as in the merged std/StdVector12896b0; operator new as in the merged unmapped/support/BNETRequester_5f8e60.h.
// Adapted bodies: operator new in the header, from unmapped/support/BNETRequester_5f8e60.h; the compared bodies are the standard container's own members
// 0x1289ce0 std::vector<StdElement1289ce0>::_Reallocate_exactly
// 0x1289e40 std::vector<StdElement1289e40>::_Reallocate_exactly
// 0x12f47a0 std::vector<StdElement12f47a0>::_Reallocate_exactly
// 0x12f4850 std::vector<StdElement12f4850>::_Reallocate_exactly
// 0x12f4900 std::vector<StdElement12f4900>::_Reallocate_exactly
// 0x1287c10 std::vector<StdElement1289ce0>::_Emplace_reallocate
// 0x1287f40 std::vector<StdElement1289e40>::_Emplace_reallocate
// 0x12f2a80 std::vector<StdElement12f47a0>::_Emplace_reallocate
// 0x12f2c10 std::vector<StdElement12f4850>::_Emplace_reallocate
// 0x12f2db0 std::vector<StdElement12f4900>::_Emplace_reallocate
// CI hash: 0x1289ce0 ?_Reallocate_exactly@?$vector@UStdElement1289ce0@@V?$allocator@UStdElement1289ce0@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x1289e40 ?_Reallocate_exactly@?$vector@UStdElement1289e40@@V?$allocator@UStdElement1289e40@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x12f47a0 ?_Reallocate_exactly@?$vector@UStdElement12f47a0@@V?$allocator@UStdElement12f47a0@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x12f4850 ?_Reallocate_exactly@?$vector@UStdElement12f4850@@V?$allocator@UStdElement12f4850@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x12f4900 ?_Reallocate_exactly@?$vector@UStdElement12f4900@@V?$allocator@UStdElement12f4900@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x1287c10 ??$_Emplace_reallocate@UStdElement1289ce0@@@?$vector@UStdElement1289ce0@@V?$allocator@UStdElement1289ce0@@@std@@@std@@QEAAPEAUStdElement1289ce0@@QEAU2@$$QEAU2@@Z
// CI hash: 0x1287f40 ??$_Emplace_reallocate@UStdElement1289e40@@@?$vector@UStdElement1289e40@@V?$allocator@UStdElement1289e40@@@std@@@std@@QEAAPEAUStdElement1289e40@@QEAU2@$$QEAU2@@Z
// CI hash: 0x12f2a80 ??$_Emplace_reallocate@UStdElement12f47a0@@@?$vector@UStdElement12f47a0@@V?$allocator@UStdElement12f47a0@@@std@@@std@@QEAAPEAUStdElement12f47a0@@QEAU2@$$QEAU2@@Z
// CI hash: 0x12f2c10 ??$_Emplace_reallocate@UStdElement12f4850@@@?$vector@UStdElement12f4850@@V?$allocator@UStdElement12f4850@@@std@@@std@@QEAAPEAUStdElement12f4850@@QEAU2@$$QEAU2@@Z
// CI hash: 0x12f2db0 ??$_Emplace_reallocate@UStdElement12f4900@@@?$vector@UStdElement12f4900@@V?$allocator@UStdElement12f4900@@@std@@@std@@QEAAPEAUStdElement12f4900@@QEAU2@$$QEAU2@@Z
#include "StdElement1289ce0.h"

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement1289ce0>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement1289e40>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement12f47a0>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement12f4850>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement12f4900>::_Reallocate_exactly(std::size_t);

// Moves the elements to a larger array and adds one more at the given position; returns the new element.
template StdElement1289ce0* std::vector<StdElement1289ce0>::_Emplace_reallocate<StdElement1289ce0>(StdElement1289ce0* const, StdElement1289ce0&&);
template StdElement1289e40* std::vector<StdElement1289e40>::_Emplace_reallocate<StdElement1289e40>(StdElement1289e40* const, StdElement1289e40&&);
template StdElement12f47a0* std::vector<StdElement12f47a0>::_Emplace_reallocate<StdElement12f47a0>(StdElement12f47a0* const, StdElement12f47a0&&);
template StdElement12f4850* std::vector<StdElement12f4850>::_Emplace_reallocate<StdElement12f4850>(StdElement12f4850* const, StdElement12f4850&&);
template StdElement12f4900* std::vector<StdElement12f4900>::_Emplace_reallocate<StdElement12f4900>(StdElement12f4900* const, StdElement12f4900&&);
