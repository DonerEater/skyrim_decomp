// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10a12e0 Obj10a12e0::GetBlock
// CI hash: 0x10a12e0 ?GetBlock@Obj10a12e0@@QEAAPEAXH@Z
// Adapted bodies: none
#include "Obj10a12e0.h"

// Gets a block aligned to 16 bytes from the engine's memory manager, which is set up on first use.
void* Obj10a12e0::GetBlock(std::int32_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0x10, true);
}
