// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSNavmeshSearch_4f13f0, BSNavmeshSearch_4f13f0::Search, Run_11ff790, unk000, unk1d8, unk1e0, unk1e8: GUESS(low) STANDIN
// SearchScratch_4f13f0 and its members, ScratchArray_4f13f0, ScratchEntry_4f13f0, capacity, heap, local, size, T, N, a_first, a_second, a_third, a_arg1, a_arg2, a_arg3, a_arg4, a_scratch: GUESS(low) STANDIN; the members its constructor (0x11fee00) sets
#pragma once

#include <cstddef>
#include <cstdint>

// An array that keeps its first N elements inline.
template <class T, std::uint32_t N>
struct ScratchArray_4f13f0
{
    std::int32_t capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;    // 04
    union
    {
        T* heap;
        T local[N];
    };                    // 08
    std::uint32_t size;   // after the elements
    std::uint32_t unk0C;
};

struct ScratchEntry_4f13f0
{
    std::uint32_t unk00;  // 00
    float unk04;          // 04
    float unk08;          // 08
    float unk0C;          // 0C
};

// Temporary working state built for one search.
struct SearchScratch_4f13f0
{
    SearchScratch_4f13f0(void* a_first, void* a_second, void* a_third);
    virtual ~SearchScratch_4f13f0();  // 00

    void* unk008;                                       // 008, a_second
    ScratchArray_4f13f0<void*, 32> unk010;              // 010, counted references
    std::uint64_t unk120;                               // 120
    void* unk128;                                       // 128
    float unk130;                                       // 130
    void* unk138;                                       // 138, a counted reference
    bool unk140;                                        // 140
    void* unk148;                                       // 148, a_third
    float unk150;                                       // 150
    ScratchArray_4f13f0<ScratchEntry_4f13f0, 4> unk158;  // 158
    std::uint32_t unk1A8;                               // 1A8
    std::uint32_t unk1AC;                               // 1AC
    void* unk1B0;                                       // 1B0, a counted reference
    float unk1B8;                                       // 1B8
};
static_assert(sizeof(ScratchArray_4f13f0<void*, 32>) == 0x110, "reference array size");
static_assert(sizeof(ScratchArray_4f13f0<ScratchEntry_4f13f0, 4>) == 0x50, "entry array size");
static_assert(sizeof(SearchScratch_4f13f0) == 0x1C0, "SearchScratch_4f13f0 size");

// A partial view of the navmesh search.
struct BSNavmeshSearch_4f13f0
{
    bool Search(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4);  // compared: 0x4f13f0
    bool Run_11ff790(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, SearchScratch_4f13f0* a_scratch);

    std::uint8_t unk000[0x1D8];  // 000
    void* unk1d8;                // 1D8
    void* unk1e0;                // 1E0
    void* unk1e8;                // 1E8
};
