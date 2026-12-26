// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorSpawnParallel: EXE_RTTI
// CombatBehaviorSpawnParallel::SaveGame, CombatBehaviorThread: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveValue, BGSSaveGameBuffer::SaveVariable: from the merged header BGSSaveGameBuffer.h, labelled there
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveThread8732f0, SaveThreads, CombatBehaviorSpawnParallel::threads, CombatBehaviorSpawnParallel::flags, CombatBehaviorSpawnParallel::unk1C, CombatBehaviorSpawnParallel::child, BSTArray::unk0C, BSTArray::unk14, a_buffer, a_thread, a_threads: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

class CombatBehaviorThread;

template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(BSTArray<CombatBehaviorThread*>, size) == 0x10, "BSTArray::size offset");

// Writes one thread with its stack.
void SaveThread8732f0(BGSSaveGameBuffer* a_buffer, CombatBehaviorThread* a_thread);  // callee at 0x8732f0

// Writes the number of threads and then every thread; no array counts as an empty one. guess: a general save helper,
// which callers that hold the array through a pointer use too.
inline void SaveThreads(BGSSaveGameBuffer* a_buffer, const BSTArray<CombatBehaviorThread*>* a_threads)
{
    const std::uint32_t count = a_threads ? a_threads->size : 0;
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SaveThread8732f0(a_buffer, a_threads->data[i]);
    }
}

// Runs its children at the same time, each in a thread of its own.
class CombatBehaviorSpawnParallel
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8709c0

    BSTArray<CombatBehaviorThread*> threads;  // 00
    std::uint32_t                   flags;    // 18
    std::uint32_t                   unk1C;    // 1C
    std::uint32_t                   child;    // 20
};
static_assert(offsetof(CombatBehaviorSpawnParallel, flags) == 0x18, "CombatBehaviorSpawnParallel::flags offset");
static_assert(offsetof(CombatBehaviorSpawnParallel, child) == 0x20, "CombatBehaviorSpawnParallel::child offset");
