// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function59b760, RefObj_59b760, Thread_59b760, Entry_59b760, ArrayAlloc_59b760, EntryArray_59b760, g_thread_59b760, g_refObj_59b760, g_arrayA_59b760, g_arrayB_59b760, g_callback_59b760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_59b760
{
    void Release();
};

struct Thread_59b760
{
    virtual ~Thread_59b760();
    void StopSignal();
    void Join();

    std::uint8_t unk08[0x58];
    bool         stopRequested;
};
static_assert(offsetof(Thread_59b760, stopRequested) == 0x60, "stopRequested offset");

struct Entry_59b760
{
    ~Entry_59b760();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Entry_59b760) == 0x20, "Entry_59b760 size");

struct ArrayAlloc_59b760
{
    void Deallocate();

    Entry_59b760* data;
    std::uint32_t capacity;
};
static_assert(sizeof(ArrayAlloc_59b760) == 0x10, "ArrayAlloc_59b760 size");

struct EntryArray_59b760
{
    inline void Clear()
    {
        Entry_59b760* const ptr = alloc.data;
        if (ptr != nullptr) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                ptr[i].~Entry_59b760();
            }
            alloc.Deallocate();
            size = 0;
        }
    }

    ArrayAlloc_59b760 alloc;
    std::uint32_t     size;
};
static_assert(offsetof(EntryArray_59b760, size) == 0x10, "EntryArray_59b760::size offset");

extern Thread_59b760*    g_thread_59b760;
extern RefObj_59b760*    g_refObj_59b760;
extern EntryArray_59b760 g_arrayA_59b760;
extern EntryArray_59b760 g_arrayB_59b760;
extern void*             g_callback_59b760;

// Releases global worker state, stops and deletes the worker thread, and clears both global entry arrays.
void Function59b760();  // compared: 0x59b760
