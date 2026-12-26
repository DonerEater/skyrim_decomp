// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator extends that of the merged unit of 0x1382db0 (unmapped/support/HookAllocator1382db0); Item139b460 and Item139b600 follow Item68 and Item130 of open pull request 4082 (commit 94f73a4b0a), same contributor, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x139b460 std::vector<Item139b460, HookAllocator139b460<Item139b460>>::_Reallocate_exactly
// CI hash: 0x139b460 ?_Reallocate_exactly@?$vector@UItem139b460@@V?$HookAllocator139b460@UItem139b460@@@@@std@@AEAAX_K@Z
// 0x139b600 std::vector<Item139b600, HookAllocator139b460<Item139b600>>::_Reallocate_exactly
// CI hash: 0x139b600 ?_Reallocate_exactly@?$vector@UItem139b600@@V?$HookAllocator139b460@UItem139b600@@@@@std@@AEAAX_K@Z
// 0x1411ff0 std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::_Reallocate_exactly
// CI hash: 0x1411ff0 ?_Reallocate_exactly@?$vector@UItem1411ff0@@V?$HookAllocator139b460@UItem1411ff0@@@@@std@@AEAAX_K@Z
// 0x1455f70 std::vector<Item1455f70, HookAllocator139b460<Item1455f70>>::_Reallocate_exactly
// CI hash: 0x1455f70 ?_Reallocate_exactly@?$vector@UItem1455f70@@V?$HookAllocator139b460@UItem1455f70@@@@@std@@AEAAX_K@Z
// 0x1459ab0 std::vector<Item1459ab0, HookAllocator139b460<Item1459ab0>>::_Reallocate_exactly
// CI hash: 0x1459ab0 ?_Reallocate_exactly@?$vector@UItem1459ab0@@V?$HookAllocator139b460@UItem1459ab0@@@@@std@@AEAAX_K@Z
// 0x138e080 std::vector<Item139b460, HookAllocator139b460<Item139b460>>::_Emplace_reallocate<Item139b460>
// CI hash: 0x138e080 ??$_Emplace_reallocate@UItem139b460@@@?$vector@UItem139b460@@V?$HookAllocator139b460@UItem139b460@@@@@std@@QEAAPEAUItem139b460@@QEAU2@$$QEAU2@@Z
// 0x138e390 std::vector<Item139b600, HookAllocator139b460<Item139b600>>::_Emplace_reallocate<Item139b600>
// CI hash: 0x138e390 ??$_Emplace_reallocate@UItem139b600@@@?$vector@UItem139b600@@V?$HookAllocator139b460@UItem139b600@@@@@std@@QEAAPEAUItem139b600@@QEAU2@$$QEAU2@@Z
// 0x140ffe0 std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::_Emplace_reallocate<Item1411ff0>
// CI hash: 0x140ffe0 ??$_Emplace_reallocate@UItem1411ff0@@@?$vector@UItem1411ff0@@V?$HookAllocator139b460@UItem1411ff0@@@@@std@@QEAAPEAUItem1411ff0@@QEAU2@$$QEAU2@@Z
// 0x1451a50 std::vector<Item1455f70, HookAllocator139b460<Item1455f70>>::_Emplace_reallocate<Item1455f70>
// CI hash: 0x1451a50 ??$_Emplace_reallocate@UItem1455f70@@@?$vector@UItem1455f70@@V?$HookAllocator139b460@UItem1455f70@@@@@std@@QEAAPEAUItem1455f70@@QEAU2@$$QEAU2@@Z
// 0x1458060 std::vector<Item1459ab0, HookAllocator139b460<Item1459ab0>>::_Emplace_reallocate<Item1459ab0>
// CI hash: 0x1458060 ??$_Emplace_reallocate@UItem1459ab0@@@?$vector@UItem1459ab0@@V?$HookAllocator139b460@UItem1459ab0@@@@@std@@QEAAPEAUItem1459ab0@@QEAU2@$$QEAU2@@Z
// Adapted bodies: none in this file; the vector's members come from the standard header
// Names as labelled in the header.
#include "HookAllocator139b460.h"

// Moves the items into a new block with room for exactly the given number, destroys the old items and frees the old block.
template void HookedVector139b460<Item139b460>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item139b600>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1411ff0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1455f70>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1459ab0>::_Reallocate_exactly(const std::size_t);

// Moves one new item into a larger block at the given place, moves the old items in around it and makes that block the one of the vector.
template Item139b460* HookedVector139b460<Item139b460>::_Emplace_reallocate<Item139b460>(Item139b460* const, Item139b460&&);
template Item139b600* HookedVector139b460<Item139b600>::_Emplace_reallocate<Item139b600>(Item139b600* const, Item139b600&&);
template Item1411ff0* HookedVector139b460<Item1411ff0>::_Emplace_reallocate<Item1411ff0>(Item1411ff0* const, Item1411ff0&&);
template Item1455f70* HookedVector139b460<Item1455f70>::_Emplace_reallocate<Item1455f70>(Item1455f70* const, Item1455f70&&);
template Item1459ab0* HookedVector139b460<Item1459ab0>::_Emplace_reallocate<Item1459ab0>(Item1459ab0* const, Item1459ab0&&);
