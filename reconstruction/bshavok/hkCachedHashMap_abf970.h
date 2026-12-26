// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap_abf970::ResizeTable, hkCachedHashMap_abf970, ResizeTable, Insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// MapHeap_abf970, BlockAlloc, BlockFree, g_trackerHeap_abf970, FillMemory_abf970, Entry_abf970, hash, key, value, kEmptyHash, kEmptyByte, entries, entryCount, hashMod, a_size, a_block, a_target, a_value, a_key, a_capacity, heap, oldCapacity, oldEntries, i: GUESS(low); a hash table moved into a larger block
#pragma once

#include <cstdint>

// The allocator behind the table.
class MapHeap_abf970 {
public:
    virtual ~MapHeap_abf970();                         // 00
    virtual void* BlockAlloc(int a_size);                // 01
    virtual void BlockFree(void* a_block, int a_size);   // 02
};

extern MapHeap_abf970* g_trackerHeap_abf970;  // data: 0x325bb10

void FillMemory_abf970(void* a_target, int a_value, int a_size);  // callee at 0xaa5f90

// The table in the memory tracker's own heap.
class hkCachedHashMap_abf970 {
public:
    static constexpr std::uint64_t kEmptyHash = 0xFFFFFFFFFFFFFFFF;  // the hash of a slot without a key
    static constexpr int kEmptyByte = 0xFF;                          // fills a new block with empty slots

    struct Entry_abf970 {
        std::uint64_t hash;   // 00
        std::uint64_t key;    // 08
        std::uint64_t value;  // 10
    };

    void Insert(std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xabf570
    void ResizeTable(int a_capacity);                         // compared: 0xabf970

    Entry_abf970* entries;  // 00
    int entryCount;  // 08
    int hashMod;     // 0C
};
