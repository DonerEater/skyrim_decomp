// Source exposure: mixed (AutoMemContext.h and MemoryManager.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6641f0, Thread6641f0, Thread6641f0::SetPriority, Thread6641f0::Finish, ScriptVM6641f0, ScriptVM6641f0::ScriptVM6641f0, g_scriptVM21a36e0, g_scriptVMStorage32316d0, Functioncdd6d0, unk00, a_priority, a_manager, a_ptr, a_thread, kScriptContext: GUESS(low) STANDIN; original names are unknown
// AutoMemContext, MemoryManager, MemoryManager::Instance: labelled in the included headers
#pragma once
#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

struct Thread6641f0
{
    void SetPriority(std::int32_t a_priority);  // callee at 0xce4240
    void Finish();                              // callee at 0xce4190
};

// The script engine, which lives in static storage.
class ScriptVM6641f0
{
public:
    ScriptVM6641f0();  // callee at 0x9d5760

    std::uint64_t unk00;  // 00
};

extern ScriptVM6641f0* g_scriptVM21a36e0;         // data at 0x21a36e0
extern std::uint64_t   g_scriptVMStorage32316d0;  // data at 0x32316d0

void Functioncdd6d0(MemoryManager& a_manager, void* a_ptr);  // callee at 0xcdd6d0

std::uint32_t Function6641f0(Thread6641f0* a_thread);  // compared: 0x6641f0
