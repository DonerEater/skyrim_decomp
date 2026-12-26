// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeapNode_cec1c0, MemoryHeap_cec1c0, ReleaseBuckets_cec1c0, TreeRemove_cec1c0, flags, prev, next, unk_a0, buckets_a8, buckets_1a8, unk48, unk80: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>

extern "C" void TreeRemove_cec1c0(void* node);

struct MemoryHeapNode_cec1c0
{
    std::uint64_t flags;           // 00
    std::uint64_t unk08;           // 08
    MemoryHeapNode_cec1c0* prev;   // 10
    MemoryHeapNode_cec1c0* next;   // 18
};

struct MemoryHeap_cec1c0
{
    std::uint64_t unk00[9];                 // 00
    void* unk48;                            // 48
    std::uint64_t unk50[6];                 // 50
    void* unk80;                            // 80
    std::uint64_t unk88[3];                 // 88
    std::uint32_t unk_a0;                   // a0
    std::uint32_t unk_a4;                   // a4
    MemoryHeapNode_cec1c0* buckets_a8[32];  // a8
    MemoryHeapNode_cec1c0* buckets_1a8[32]; // 1a8
};

extern "C" void ReleaseBuckets_cec1c0(MemoryHeap_cec1c0* self);
