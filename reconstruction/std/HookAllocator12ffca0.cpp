// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; the allocator follows the merged std/HookAllocator12655f0 with one more step in construct; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ffca0 std::vector<Element1301280, HookAllocator12ffca0<Element1301280>>::_Emplace_reallocate<const Element1301280&>
// CI hash: 0x12ffca0 ??$_Emplace_reallocate@AEBUElement1301280@@@?$vector@UElement1301280@@U?$HookAllocator12ffca0@UElement1301280@@@@@std@@QEAAPEAUElement1301280@@QEAU2@AEBU2@@Z
// 0x13a7ce0 std::vector<Element13ac0b0, HookAllocator12ffca0<Element13ac0b0>>::_Emplace_reallocate<const Element13ac0b0&>
// CI hash: 0x13a7ce0 ??$_Emplace_reallocate@AEBUElement13ac0b0@@@?$vector@UElement13ac0b0@@U?$HookAllocator12ffca0@UElement13ac0b0@@@@@std@@QEAAPEAUElement13ac0b0@@QEAU2@AEBU2@@Z
// Adapted bodies: HookAllocator12ffca0 from the merged std/HookAllocator12655f0; the vector's members come from the standard header
// std::vector, std::vector::_Emplace_reallocate, std::vector::_Change_array: the standard library's own names; the others as labelled in the header
#include "HookAllocator12ffca0.h"

// The exchange of the old block for the new one, which the program has as functions of their own (0x1301200 and 0x13ac030).
extern template void HookedVector12ffca0<Element1301280>::_Change_array(Element1301280* const, const std::size_t, const std::size_t);
extern template void HookedVector12ffca0<Element13ac0b0>::_Change_array(Element13ac0b0* const, const std::size_t, const std::size_t);

// Copies one new element into a larger block at the given place, moves the old elements in around it and makes that block the one of the
// vector. For the vectors that the merged 0x13013c0 and 0x13ac1c0 (unmapped/buffers/InlineVector127af60) add to.
template Element1301280* HookedVector12ffca0<Element1301280>::_Emplace_reallocate<const Element1301280&>(Element1301280* const, const Element1301280&);
template Element13ac0b0* HookedVector12ffca0<Element13ac0b0>::_Emplace_reallocate<const Element13ac0b0&>(Element13ac0b0* const, const Element13ac0b0&);
