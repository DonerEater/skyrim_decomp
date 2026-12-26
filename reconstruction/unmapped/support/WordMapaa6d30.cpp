// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; the public New Vegas sibling decompilation, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaa6d30 WordMapaa6d30::Resize
// CI hash: 0xaa6d30 ?Resize@?$WordMapaa6d30@_K@@QEAAXAEAVhkMemoryAllocator@@H@Z
// 0xc78e10 WordMapaa6d30::Resize
// CI hash: 0xc78e10 ?Resize@?$WordMapaa6d30@I@@QEAAXAEAVhkMemoryAllocator@@H@Z
// Adapted bodies: none.
#include "WordMapaa6d30.h"

// The map with 64-bit values.
template void WordMapaa6d30<std::uint64_t>::Resize(hkMemoryAllocator&, std::int32_t);
// The map with 32-bit values.
template void WordMapaa6d30<std::uint32_t>::Resize(hkMemoryAllocator&, std::int32_t);
