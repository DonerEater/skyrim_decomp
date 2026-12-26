// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap_ab5f10::ResizeTable, hkCachedHashMap_ab5f10, ResizeTable, Insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// MapHeap_ab5f10, BlockAlloc, BlockFree, GetMapHeap_ab5f10, FillMemory_ab5f10, Entry_ab5f10, hash, key, value, kEmptyHash, kEmptyByte, entries, entryCount, hashMod, a_size, a_block, a_target, a_value, a_key, a_capacity, heap, oldCapacity, oldEntries, i: GUESS(low); a hash table moved into a larger block
#pragma once

#include <cstdint>

// The allocator behind the table.
class MapHeap_ab5f10 {
public:
    virtual ~MapHeap_ab5f10();                         // 00
    virtual void* BlockAlloc(int a_size);                // 01
    virtual void BlockFree(void* a_block, int a_size);   // 02
};

// The heap that every container uses; a separate type because it is a complete object.
class ContainerHeap_ab5f10 : public MapHeap_ab5f10 {
};

extern ContainerHeap_ab5f10 g_containerHeap_ab5f10;  // data: 0x20bce08

inline MapHeap_ab5f10& GetMapHeap_ab5f10()
{
    return g_containerHeap_ab5f10;
}

void FillMemory_ab5f10(void* a_target, int a_value, int a_size);  // callee at 0xaa5f90

// The table in the common container heap.
class hkCachedHashMap_ab5f10 {
public:
    static constexpr std::uint64_t kEmptyHash = 0xFFFFFFFFFFFFFFFF;  // the hash of a slot without a key
    static constexpr int kEmptyByte = 0xFF;                          // fills a new block with empty slots

    struct Entry_ab5f10 {
        std::uint64_t hash;   // 00
        std::uint64_t key;    // 08
        std::uint64_t value;  // 10
    };

    void Insert(std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xab5b10
    void ResizeTable(int a_capacity);                         // compared: 0xab5f10

    Entry_ab5f10* entries;  // 00
    int entryCount;  // 08
    int hashMod;     // 0C
};
