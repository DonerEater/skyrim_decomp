// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1050a90 Function1050a90
// CI hash: 0x1050a90 ?Function1050a90@@YAPEAXHH@Z
// Adapted bodies: none.
#include "FreeFunction_1050a90.h"

// Gets an aligned block from the engine's allocator under a memory context of its own.
void* Function1050a90(std::int32_t a_size, std::int32_t a_alignment)
{
    AutoMemContext context(kMemoryContext1050a90);
    return MemoryManager::Instance().Allocate(a_size, a_alignment, true);
}
