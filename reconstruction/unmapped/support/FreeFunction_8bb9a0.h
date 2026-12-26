// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8bb9a0, LoadBuffer_8bb9a0, SubTableA_8bb9a0, SubTableB_8bb9a0, LookupTable_8bb9a0, GetLookupTable_8bb9a0, LoadDataEndian_8bb9a0, LookupEntry_8bb9a0: GUESS(low)
// g_sentinelA_8bb9a0, g_sentinelB_8bb9a0: GUESS(low)
#pragma once

#include <cstdint>

struct LoadBuffer_8bb9a0;

extern std::uint32_t g_sentinelA_8bb9a0;
extern std::uint32_t g_sentinelB_8bb9a0;

struct SubTableA_8bb9a0 {
    std::uint8_t header[0x0C];  // 00
    std::uint32_t capacity;     // 0C
    std::uint32_t freeCount;    // 10
    std::uint32_t freeMask;     // 14
    void* sentinel;             // 18
    std::uint64_t allocator;    // 20
    void* entries;              // 28
};
static_assert(sizeof(SubTableA_8bb9a0) == 0x30, "SubTableA_8bb9a0 size");

struct SubTableB_8bb9a0 {
    std::uint8_t header[0x0C];  // 00
    std::uint32_t capacity;     // 0C
    std::uint32_t freeCount;    // 10
    std::uint32_t freeMask;     // 14
    void* sentinel;             // 18
    std::uint64_t allocator;    // 20
    void* entries;              // 28
};
static_assert(sizeof(SubTableB_8bb9a0) == 0x30, "SubTableB_8bb9a0 size");

struct LookupTable_8bb9a0 {
    LookupTable_8bb9a0()
    {
        Init();
    }

    ~LookupTable_8bb9a0();

    void Init()
    {
        tableA.capacity = 0;
        tableA.freeCount = 0;
        tableA.freeMask = 0;
        tableA.sentinel = &g_sentinelA_8bb9a0;
        tableA.entries = nullptr;
        tableB.capacity = 0;
        tableB.freeCount = 0;
        tableB.freeMask = 0;
        tableB.sentinel = &g_sentinelB_8bb9a0;
        tableB.entries = nullptr;
    }

    SubTableA_8bb9a0 tableA;  // 00
    SubTableB_8bb9a0 tableB;  // 30
};
static_assert(sizeof(LookupTable_8bb9a0) == 0x60, "LookupTable_8bb9a0 size");

inline LookupTable_8bb9a0& GetLookupTable_8bb9a0()
{
    static LookupTable_8bb9a0 s_table;
    return s_table;
}

void LoadDataEndian_8bb9a0(LoadBuffer_8bb9a0* a_buf, void* a_dst, std::uint32_t a_size, std::uint32_t a_elemSize);
void* LookupEntry_8bb9a0(LookupTable_8bb9a0* a_table, std::uint32_t a_id);
void Function8bb9a0(void** a_out, LoadBuffer_8bb9a0* a_buf);
