// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through AutoMemContext.h, BSTArrayBase_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeb2e50 BSStringPool::BSStringPool
// CI hash: 0xeb2e50 ??0BSStringPool@@QEAA@II_N@Z
// Adapted bodies: none
#include "BSStringPool_eb2e50.h"

// Becomes the shared pool when there is none, and registers its shutdown and its command.
BSStringPool::BSStringPool(std::uint32_t a_unk1, std::uint32_t a_unk2, bool a_isShared)
{
    AutoMemContext context(8);
    if (!g_stringPool) {
        g_stringPool = this;
    }
    RegisterShutdown(&ShutdownStringPool);
    RegisterCommand(&PrintStringPool);
    g_isShared = a_isShared;
}
