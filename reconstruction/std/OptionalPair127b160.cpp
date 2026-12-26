// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x127b160 std::vector<>::push_back
// CI hash: 0x127b160 ?push_back@?$vector@UOptionalPair127b160@@U?$HookAllocator12655f0@UOptionalPair127b160@@@@@std@@QEAAXAEBUOptionalPair127b160@@@Z
// Adapted bodies: none.
#include "OptionalPair127b160.h"

// Appends a copy of the pair.
template void std::vector<OptionalPair127b160, HookAllocator12655f0<OptionalPair127b160>>::push_back(const OptionalPair127b160&);
