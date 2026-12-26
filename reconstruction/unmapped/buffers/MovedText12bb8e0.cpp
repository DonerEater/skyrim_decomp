// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original, written from the pinned image listing on the merged text class of InlineText130c6e0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12bb8e0 MovedText12bb8e0<99, Text12bb8e0>::MovedText12bb8e0
// CI hash: 0x12bb8e0 ??0?$MovedText12bb8e0@$0GD@UText12bb8e0@@@@QEAA@$$QEAV0@@Z
// 0x137bbd0 MovedText12bb8e0<63, Text137bbd0>::MovedText12bb8e0
// 0x12bbc60 HookAllocator12655f0<InlineText130c6e0<99, Text12bbc60>>::construct
// 0x142e4f0 HookAllocator12655f0<InlineText130c6e0<63, Text142e4f0>>::construct
// Adapted bodies: none.
#include "MovedText12bb8e0.h"

#include "../../std/HookAllocator12655f0.h"

// Take over the text.
template MovedText12bb8e0<99, Text12bb8e0>::MovedText12bb8e0(MovedText12bb8e0&&);
template MovedText12bb8e0<63, Text137bbd0>::MovedText12bb8e0(MovedText12bb8e0&&);

// Build a text in a container's memory by moving another one there.
template void HookAllocator12655f0<InlineText130c6e0<99, Text12bbc60>>::construct(InlineText130c6e0<99, Text12bbc60>*, InlineText130c6e0<99, Text12bbc60>&&);
template void HookAllocator12655f0<InlineText130c6e0<63, Text142e4f0>>::construct(InlineText130c6e0<63, Text142e4f0>*, InlineText130c6e0<63, Text142e4f0>&&);
