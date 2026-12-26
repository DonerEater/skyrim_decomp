// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/MemoryManager.h and unmapped/support/FreeFunction_10c240.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ActorLockData_2682f0::operator=: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// ActorLockEntry_2682f0, other: GUESS(low)
// ActorLockData_2682f0: GUESS(low) STANDIN; partial view of ActorLockData (skyrim_shared/actors/ActorLockData_268110.h), which lacks the copy assignment and declares the four bytes at 20 as one word
// entries, entryCount, unk00, unk04, unk08, unk10, unk21, unk22, unk23, memory, size: GUESS(low)
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there (included by the .cpp)
#pragma once

#include "../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>

// guess: one entry of the list; only its size is used.
struct ActorLockEntry_2682f0
{
    // Takes the entries from the game's memory manager.
    static void* operator new[](std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
    // Gives the entries back to the game's memory manager.
    static void operator delete[](void* memory)
    {
        MemoryManager::Instance().Deallocate(memory, false);
    }
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// Partial view of ActorLockData: lock data with a list of entries.
class ActorLockData_2682f0
{
public:
    // Copies the first three words; when the entry counts differ, frees the list and takes a new one sized by this object's own count; then copies four bytes per own entry and the three last bytes, and returns this object.
    ActorLockData_2682f0& operator=(const ActorLockData_2682f0& other);
    std::uint64_t unk00;               // 00
    std::uint64_t unk08;               // 08
    std::uint64_t unk10;               // 10
    ActorLockEntry_2682f0* entries;    // 18
    std::uint8_t entryCount;           // 20
    std::uint8_t unk21;                // 21
    std::uint8_t unk22;                // 22
    std::uint8_t unk23;                // 23
};
static_assert(offsetof(ActorLockData_2682f0, entries) == 0x18, "ActorLockData_2682f0::entries offset");
