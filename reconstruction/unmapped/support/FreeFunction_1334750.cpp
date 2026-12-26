// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard vector template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1334750 std::vector<Entry_1334750*, HookAllocator12ffca0<Entry_1334750*>>::_Resize
// Adapted bodies: none
#include "FreeFunction_1334750.h"

// Resizes a vector of entry pointers using the custom memory hook allocator.
template void HookedVector12ffca0<Entry_1334750*>::resize(std::size_t);
