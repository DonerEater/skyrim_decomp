// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, names from the 2013 map, sibling names and bodies and CrashLogger PDB names through the shared headers bscore/BSTArray_ce0a20.h, bssystem/NiStream.h and bscore/MemoryManager.h; the CrashLogger PDB NiStream and NiObjectGroup layout records; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except the CrashLogger names labelled below; the array and stream come from the included headers.
// BSTArray, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor, SetAllocSize, QAllocSize, AddUnchecked, Add, Functor: declared and labelled in the included bscore/BSTArray_ce0a20.h
// NiBinaryStream, NiBinaryStream::read: declared and labelled in the included bssystem/NiStream.h
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: declared and labelled in the included bscore/MemoryManager.h
// BSStream_ee7e50, GroupArray: GUESS(low) STANDIN
// NiObjectGroup_ee7e50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the record's NiObjectGroup, 0x20 bytes, the element of NiStream::groups
// size, unk08, unk10, unk18, groups: CRASHLOGGER_PDB(59818@2026.10.24); the NiObjectGroup and NiStream records name them at these offsets
// SetAllocSize_ee7e50, a_array, a_count, T, A, LoadObjectGroups, unk000, unk100, stream298, a_size, a_bufferSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "bssystem/NiStream.h"

// One object group read from the stream. The constructor is main's Func00a8a620 model of 0xf06b70: it keeps the
// buffer size, allocates the buffer when the size is not zero and points the cursor at it. The group is allocated from
// the memory manager; the class declares no matching delete, so a failed construction frees it through the global
// sized delete.
struct NiObjectGroup_ee7e50
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit NiObjectGroup_ee7e50(std::uint32_t a_bufferSize);  // 0xf06b70

    std::uint32_t size;  // 00 buffer size in bytes
    void*         unk08; // 08 guess: the buffer
    void*         unk10; // 10 guess: the cursor into the buffer
    std::uint32_t unk18; // 18 guess: bytes used
};
static_assert(sizeof(NiObjectGroup_ee7e50) == 0x20, "NiObjectGroup_ee7e50 size");

// Makes room for a_count entries without first comparing with the room there is.
template <class T, class A>
inline bool SetAllocSize_ee7e50(BSTArray<T, A>& a_array, std::uint32_t a_count)
{
    return a_array.SetAllocSize(typename BSTArray<T, A>::Functor(&a_array), a_array.QAllocSize(), a_count, sizeof(T));
}

class BSStream_ee7e50
{
public:
    using GroupArray = BSTArray<NiObjectGroup_ee7e50*, BSTSmallArrayHeapAllocator<0x20>>;

    void LoadObjectGroups();

    std::uint8_t    unk000[0xD0];  // 000
    GroupArray      groups;        // 0D0
    std::uint8_t    unk100[0x198]; // 100
    NiBinaryStream* stream298;     // 298
};
static_assert(offsetof(BSStream_ee7e50, groups) == 0xD0, "groups offset");
static_assert(offsetof(BSStream_ee7e50, stream298) == 0x298, "stream298 offset");
