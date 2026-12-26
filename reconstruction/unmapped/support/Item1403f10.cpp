// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; Item1455cd0 and Item14030c0 follow Item1453c30 and Item13f8f40 of open pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0); Release126ff30 and Release12a2660 are declared as in the merged Owner1273fb0_1273fb0.h and Owner1456250_1456250.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1403800 std::vector<Item1403800, HookAllocator139b460<Item1403800>>::_Reallocate_exactly
// CI hash: 0x1403800 ?_Reallocate_exactly@?$vector@UItem1403800@@V?$HookAllocator139b460@UItem1403800@@@@@std@@AEAAX_K@Z
// 0x1403f10 std::vector<Item1403f10, HookAllocator139b460<Item1403f10>>::_Reallocate_exactly
// CI hash: 0x1403f10 ?_Reallocate_exactly@?$vector@UItem1403f10@@V?$HookAllocator139b460@UItem1403f10@@@@@std@@AEAAX_K@Z
// 0x14030c0 std::vector<Item14030c0, HookAllocator139b460<Item14030c0>>::_Reallocate_exactly
// CI hash: 0x14030c0 ?_Reallocate_exactly@?$vector@UItem14030c0@@V?$HookAllocator139b460@UItem14030c0@@@@@std@@AEAAX_K@Z
// 0x1455cd0 std::vector<Item1455cd0, HookAllocator139b460<Item1455cd0>>::_Reallocate_exactly
// CI hash: 0x1455cd0 ?_Reallocate_exactly@?$vector@UItem1455cd0@@V?$HookAllocator139b460@UItem1455cd0@@@@@std@@AEAAX_K@Z
// 0x146dfd0 std::vector<Item146dfd0, HookAllocator139b460<Item146dfd0>>::_Reallocate_exactly
// CI hash: 0x146dfd0 ?_Reallocate_exactly@?$vector@UItem146dfd0@@V?$HookAllocator139b460@UItem146dfd0@@@@@std@@AEAAX_K@Z
// 0x13f7dd0 std::vector<Item1403f10, HookAllocator139b460<Item1403f10>>::_Emplace_reallocate
// CI hash: 0x13f7dd0 ??$_Emplace_reallocate@UItem1403f10@@@?$vector@UItem1403f10@@V?$HookAllocator139b460@UItem1403f10@@@@@std@@QEAAPEAUItem1403f10@@QEAU2@$$QEAU2@@Z
// 0x145fc60 std::vector<Item146dfd0, HookAllocator139b460<Item146dfd0>>::_Emplace_reallocate
// CI hash: 0x145fc60 ??$_Emplace_reallocate@UItem146dfd0@@@?$vector@UItem146dfd0@@V?$HookAllocator139b460@UItem146dfd0@@@@@std@@QEAAPEAUItem146dfd0@@QEAU2@$$QEAU2@@Z
// 0x13f4ec0 std::vector<Item14030c0, HookAllocator139b460<Item14030c0>>::_Emplace_reallocate
// CI hash: 0x13f4ec0 ??$_Emplace_reallocate@$$V@?$vector@UItem14030c0@@V?$HookAllocator139b460@UItem14030c0@@@@@std@@QEAAPEAUItem14030c0@@QEAU2@@Z
// 0x13f5ea0 std::vector<Item1403800, HookAllocator139b460<Item1403800>>::_Emplace_reallocate
// CI hash: 0x13f5ea0 ??$_Emplace_reallocate@$$V@?$vector@UItem1403800@@V?$HookAllocator139b460@UItem1403800@@@@@std@@QEAAPEAUItem1403800@@QEAU2@@Z
// 0x1450ad0 std::vector<Item1455cd0, HookAllocator139b460<Item1455cd0>>::_Emplace_reallocate
// CI hash: 0x1450ad0 ??$_Emplace_reallocate@$$V@?$vector@UItem1455cd0@@V?$HookAllocator139b460@UItem1455cd0@@@@@std@@QEAAPEAUItem1455cd0@@QEAU2@@Z
// Adapted bodies: none in this file; the vector's members come from the standard header
// std::vector, std::vector::_Reallocate_exactly, std::vector::_Emplace_reallocate: the standard library's own names; the others are labelled in the header
#include "Item1403f10.h"

// Each of these five moves the items into a new block with room for exactly the given number, destroys the old items and frees the old block.
template void HookedVector139b460<Item1403800>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1403f10>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item14030c0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1455cd0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item146dfd0>::_Reallocate_exactly(const std::size_t);

// Each of these two grows a full vector: gets a larger block, moves the given item into it and then the old items around it, destroys the old
// items, frees the old block and returns the place of the new item.
template Item1403f10* HookedVector139b460<Item1403f10>::_Emplace_reallocate<Item1403f10>(Item1403f10* const, Item1403f10&&);
template Item146dfd0* HookedVector139b460<Item146dfd0>::_Emplace_reallocate<Item146dfd0>(Item146dfd0* const, Item146dfd0&&);

// Each of these three does the same with an empty new item in place of a given one.
template Item14030c0* HookedVector139b460<Item14030c0>::_Emplace_reallocate<>(Item14030c0* const);
template Item1403800* HookedVector139b460<Item1403800>::_Emplace_reallocate<>(Item1403800* const);
template Item1455cd0* HookedVector139b460<Item1455cd0>::_Emplace_reallocate<>(Item1455cd0* const);
