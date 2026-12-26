// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function638900, Holder_638900, Table_638900, Entry_638900, Heap_638900, gHeap_638900, gHeapState_638900, InitHeap_638900, HeapFree_638900, GetHeap_638900, ReleaseBlock_638900, FreeValue_638900, Clear: GUESS(low)
#pragma once

#include <cstdint>

struct Heap_638900;
extern Heap_638900 gHeap_638900;
extern std::uint32_t gHeapState_638900;
void InitHeap_638900(Heap_638900* heap, std::uint32_t* state);
void HeapFree_638900(Heap_638900* heap, void* block, bool aligned);

// Return the shared heap, initializing it on first use.
// noexcept: target exception data has a terminate state covering these calls.
inline Heap_638900* GetHeap_638900() noexcept
{
    if (gHeapState_638900 != 2) {
        InitHeap_638900(&gHeap_638900, &gHeapState_638900);
    }
    return &gHeap_638900;
}

// Hand one block back to the shared heap.
// noexcept: target exception data has a terminate state covering these calls.
inline void ReleaseBlock_638900(Heap_638900* heap, void* block) noexcept
{
    HeapFree_638900(heap, block, false);
}

// Release one value through the shared heap.
inline void FreeValue_638900(void* block)
{
    ReleaseBlock_638900(GetHeap_638900(), block);
}

struct Entry_638900
{
    void* key;
    void* value;
    Entry_638900* next;
};

struct Table_638900
{
    ~Table_638900();

    // Free every occupied value and mark all slots unused.
    inline void Clear()
    {
        if (entries) {
            std::uint32_t left = capacity;
            for (Entry_638900* entry = entries; left; ++entry) {
                --left;
                if (entry->next) {
                    FreeValue_638900(entry->value);
                    entry->next = nullptr;
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint8_t unk00[0x0c];
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    std::uint8_t unk18[0x10];
    Entry_638900* entries;
};

struct Holder_638900
{
    // Free the stored values before the tables are destroyed; exceptions may propagate.
    inline ~Holder_638900() noexcept(false)
    {
        for (int i = 0; i < 3; ++i) {
            tables[i].Clear();
        }
    }

    Table_638900 tables[3];
};

// Destroy a holder in place.
// noexcept: target exception data has a terminate state covering these calls.
void Function638900(Holder_638900* holder) noexcept;  // compared: 0x638900
