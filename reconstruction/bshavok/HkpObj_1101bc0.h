// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_1101bc0, Alloc_1101bc0, g_alloc_1101bc0, GetAlloc_1101bc0, RefObj_1101bc0, Pair_1101bc0, PairArray_1101bc0, BuildPairs_1101bc0, ProcessPairs_1101bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_1101bc0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

extern Alloc_1101bc0 g_alloc_1101bc0;

// Returns a reference to the global allocator instance.
inline Alloc_1101bc0& GetAlloc_1101bc0()
{
    return g_alloc_1101bc0;
}

struct RefObj_1101bc0
{
    // Decrements the reference count (out of line).
    void RemoveReference();

    std::uint64_t unk00;
};

struct Pair_1101bc0
{
    RefObj_1101bc0* first;
    RefObj_1101bc0* second;
    std::uint64_t unk10;
};
static_assert(sizeof(Pair_1101bc0) == 0x18, "Pair_1101bc0 is 0x18 bytes");

struct PairArray_1101bc0
{
    Pair_1101bc0* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct HkpObj_1101bc0;

// Populates the temporary pair array from obj (out of line).
void BuildPairs_1101bc0(PairArray_1101bc0* pairs, HkpObj_1101bc0* obj);

// Processes the populated pair array in place (out of line).
void ProcessPairs_1101bc0(PairArray_1101bc0* pairs);

struct HkpObj_1101bc0
{
    // Evaluates the pair array against arg1 and arg2 and returns the result handle (out of line).
    void* Evaluate(void* arg1, PairArray_1101bc0* pairs, void* arg2);

    // Builds and evaluates temporary reference-counted pairs, stores the result, and cleans up.
    std::int32_t ComputeAndStore(void* arg1, void* arg2, void** outResult);

    std::uint64_t unk00;
};
