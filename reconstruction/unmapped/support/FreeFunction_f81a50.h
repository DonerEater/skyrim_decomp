// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_f81a50, Entry_f81a50, unk00, unk04, unk08, Heap_f81a50, Init, Allocate, g_heap_f81a50, g_heapState_f81a50, BinaryStream_f81a50, position, read, Read, Stream_f81a50, ReadName, input, Table_f81a50, entries, name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_f81a50
{
    void Init(std::uint32_t* a_state);                                              // external: 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested);  // external: 0xcde250
};

extern Heap_f81a50 g_heap_f81a50;          // external: 0x369a810
extern std::uint32_t g_heapState_f81a50;   // external: 0x369ac98

struct Entry_f81a50
{
    Entry_f81a50() : unk00(0), unk04(0), unk08(0) {}

    static void* operator new[](std::size_t a_size)
    {
        if (g_heapState_f81a50 != 2) {
            g_heap_f81a50.Init(&g_heapState_f81a50);
        }
        return g_heap_f81a50.Allocate(a_size, 0, false);
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Entry_f81a50) == 0xC, "Entry_f81a50 size");

struct BinaryStream_f81a50
{
    using ReadFunction = std::uint32_t (*)(BinaryStream_f81a50*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~BinaryStream_f81a50();  // 00

    void Read(void* a_buffer, std::uint32_t a_bytes)
    {
        std::uint32_t componentSize = 4;
        position += read(this, a_buffer, a_bytes, &componentSize, 1);
    }

    std::uint32_t position;  // 08
    ReadFunction read;       // 10
};

struct Stream_f81a50
{
    void ReadName(void** a_out);  // external: 0xee4990

    std::uint8_t unk00[0x298];    // 000
    BinaryStream_f81a50* input;   // 298
};
static_assert(offsetof(Stream_f81a50, input) == 0x298, "Stream_f81a50::input offset");

struct Table_f81a50
{
    Entry_f81a50* entries;  // 00
    void* name;             // 08
};

void Function_f81a50(Table_f81a50& a_table, Stream_f81a50& a_stream, std::uint32_t a_count);  // compared: 0xf81a50
