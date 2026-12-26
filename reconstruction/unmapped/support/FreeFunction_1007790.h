// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1007790, MemoryManager1007790, Elem1007790, BinaryStream1007790, Stream1007790, Owner1007790, gMemoryManagerInit_1007790, gMemoryManager_1007790, Init, Allocate, Read, value, unk00, pos08, readFn, binaryStream, data10, count18, a_self, a_stream, a_initState, a_size, a_alignment, a_aligned, a_buf, a_bytes, a_elemSize, a_numElems: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager1007790
{
    void Init(std::uint32_t* a_initState);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern std::uint32_t gMemoryManagerInit_1007790;
extern MemoryManager1007790 gMemoryManager_1007790;

struct Elem1007790
{
    static void* operator new[](std::size_t a_size)
    {
        if (gMemoryManagerInit_1007790 != 2) {
            gMemoryManager_1007790.Init(&gMemoryManagerInit_1007790);
        }
        return gMemoryManager_1007790.Allocate(a_size, 0, false);
    }

    std::uint32_t value;  // 00
};

struct BinaryStream1007790
{
    void Read(void* a_buf, std::uint32_t a_bytes, std::uint32_t a_elemSize)
    {
        std::uint32_t elemSize = a_elemSize;
        pos08 += readFn(this, a_buf, a_bytes, &elemSize, 1);
    }

    std::uint8_t unk00[0x08];                                                                                            // 00
    std::uint32_t pos08;                                                                                                 // 08
    std::uint32_t (*readFn)(BinaryStream1007790* a_self, void* a_buf, std::uint32_t a_bytes, std::uint32_t* a_elemSize, std::uint32_t a_numElems);  // 10
};

struct Stream1007790
{
    std::uint8_t unk00[0x298];          // 000
    BinaryStream1007790* binaryStream;  // 298
};

struct Owner1007790
{
    std::uint8_t unk00[0x10];  // 00
    Elem1007790* data10;       // 10
    std::uint32_t count18;     // 18
};

void Function1007790(Owner1007790* a_self, Stream1007790* a_stream);  // compared: 0x1007790
