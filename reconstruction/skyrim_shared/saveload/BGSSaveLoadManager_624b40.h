// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing, except sub_140588F20, which follows its own solved unit; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: sub_140588F20 follows unmapped/support/BGSSaveLoadManager_624d70.cpp (CC0-1.0), with the global of bscore/AutoMemContext.h
// kSaveMemContext, savedContext, kNoCharacterID, kNoSaveValue, key, name: GUESS(low); unmapped/support/BGSSaveLoadManager_624d70.h calls the context a thread tag
#pragma once

#include "BGSSaveLoadManager.h"
#include "../../bscore/AutoMemContext.h"

// guess: the allocation context of the save manager
static constexpr std::uint32_t kSaveMemContext = 0x5B;

// Keeps the name of the save used last and a value that goes with it.
// Same body as in unmapped/support/BGSSaveLoadManager_624d70.cpp.
inline void BGSSaveLoadManager::sub_140588F20(const char* a_name, std::uint32_t a_value)
{
    // NOTE: original puts the context back by hand, so it stays changed when the call throws
    const std::uint32_t savedContext = g_memoryContext_tls_0x768;
    g_memoryContext_tls_0x768 = kSaveMemContext;
    lastFile.Set(a_name, 0);
    unk250 = a_value;
    g_memoryContext_tls_0x768 = savedContext;
}
