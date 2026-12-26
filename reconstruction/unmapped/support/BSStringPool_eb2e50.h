// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through AutoMemContext.h, BSTArrayBase_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringPool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PoolBlockAllocator, data, capacity, BlockList, RegisterShutdown, RegisterCommand, ShutdownStringPool, PrintStringPool, blocks, g_stringPool, g_isShared: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayBase_5821b0.h"
#include "bscore/AutoMemContext.h"

struct PoolBlockAllocator
{
    PoolBlockAllocator();   // callee at 0xce0cb0
    ~PoolBlockAllocator();  // callee at 0xce0cc0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
struct BlockList : PoolBlockAllocator, BSTArrayBase
{
    BlockList() {}
};
void RegisterShutdown(void (*a_function)());                 // callee at 0xeaf3d0
void RegisterCommand(void (*a_function)());                  // callee at 0xeaf400
void ShutdownStringPool();                                   // callee at 0xeb30b0
void PrintStringPool();                                      // callee at 0xeb3010
class BSStringPool
{
public:
    BSStringPool(std::uint32_t a_unk1, std::uint32_t a_unk2, bool a_isShared);

    BlockList blocks;  // 00
};
extern BSStringPool* g_stringPool;
extern bool          g_isShared;
