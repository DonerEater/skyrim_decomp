// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard vector over HookAllocator12655f0 from std/HookAllocator12655f0.h, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1410180 std::vector<Element1410180, HookAllocator12655f0<Element1410180>>::_Emplace_reallocate
// CI hash: 0x1410180 ??$_Emplace_reallocate@AEBUElement1410180@@@?$vector@UElement1410180@@U?$HookAllocator12655f0@UElement1410180@@@@@std@@QEAAPEAUElement1410180@@PEAU2@AEBU2@@Z
// Adapted bodies: none.
#include "Element1410180.h"

// noinline: the target calls _Change_array out of line at 0x1411d30.
extern template void std::vector<Element1410180, HookAllocator12655f0<Element1410180>>::_Change_array(Element1410180* const, const std::size_t, const std::size_t);

// Inserts a copied 4-byte element into a full vector by allocating a larger block and moving existing elements.
template Element1410180* std::vector<Element1410180, HookAllocator12655f0<Element1410180>>::_Emplace_reallocate<const Element1410180&>(Element1410180*, const Element1410180&);
