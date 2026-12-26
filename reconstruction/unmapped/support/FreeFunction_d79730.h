// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond79730, BitStream_d79730, Heap_d79730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BitStream_d79730
{
    bool PopulateBuffer(std::int32_t size);

    // Aligns the stream and reads the next byte, refilling the buffer if needed.
    inline std::uint8_t ReadU8()
    {
        unusedBits29 = 0;
        if (static_cast<std::int32_t>(dataSize50 - pos4C) < 1) {
            PopulateBuffer(1);
        }
        return buffer60[pos4C++];
    }

    std::uint8_t        unk00[0x29];
    std::uint8_t        unusedBits29;
    std::uint8_t        unk2A[0x22];
    std::uint32_t       pos4C;
    std::uint32_t       dataSize50;
    std::uint8_t        unk54[0x0C];
    const std::uint8_t* buffer60;
};
static_assert(offsetof(BitStream_d79730, unusedBits29) == 0x29, "BitStream_d79730::unusedBits29 offset");
static_assert(offsetof(BitStream_d79730, pos4C) == 0x4C, "BitStream_d79730::pos4C offset");
static_assert(offsetof(BitStream_d79730, dataSize50) == 0x50, "BitStream_d79730::dataSize50 offset");
static_assert(offsetof(BitStream_d79730, buffer60) == 0x60, "BitStream_d79730::buffer60 offset");

struct Heap_d79730
{
    virtual void  Vfn00();
    virtual void  Vfn08();
    virtual void  Vfn10();
    virtual void  Vfn18();
    virtual void  Vfn20();
    virtual void  Vfn28();
    virtual void  Vfn30();
    virtual void  Vfn38();
    virtual void  Vfn40();
    virtual void  Vfn48();
    virtual void* Alloc(std::size_t size, void* debugInfo);
};

// Reads a length-prefixed byte string from stream into a heap-allocated null-terminated buffer.
char* Functiond79730(BitStream_d79730* stream, Heap_d79730* heap);  // compared: 0xd79730
