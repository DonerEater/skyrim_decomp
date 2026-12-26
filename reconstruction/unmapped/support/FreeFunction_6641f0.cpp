// Source exposure: mixed (AutoMemContext.h and MemoryManager.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6641f0 Function6641f0
// CI hash: 0x6641f0 ?Function6641f0@@YAIPEAUThread6641f0@@@Z
// Adapted bodies: none
#include "FreeFunction_6641f0.h"

namespace
{
    // guess: the allocation context of the script engine.
    constexpr std::uint32_t kScriptContext = 0x14;
}

// The body of the thread that starts the script engine.
std::uint32_t Function6641f0(Thread6641f0* a_thread)
{
    a_thread->SetPriority(3);
    AutoMemContext context(kScriptContext);
    if (!g_scriptVM21a36e0) {
        g_scriptVM21a36e0 = new (&g_scriptVMStorage32316d0) ScriptVM6641f0;
    }
    Functioncdd6d0(MemoryManager::Instance(), nullptr);
    a_thread->Finish();
    return 0;
}
