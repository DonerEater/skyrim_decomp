// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione15fb0, File_e15fb0, BufferedFile_e15fb0, a_self, a_offset, a_origin: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class File_e15fb0
{
public:
    virtual void         Unk_00();
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual void         Unk_04();
    virtual void         Unk_05();
    virtual void         Unk_06();
    virtual void         Unk_07();
    virtual void         Unk_08();
    virtual void         Unk_09();
    virtual void         Unk_0A();
    virtual void         Unk_0B();
    virtual void         Unk_0C();
    virtual void         Unk_0D();
    virtual std::int32_t Seek_0E(std::uint32_t a_offset, std::int32_t a_origin);
};

struct BufferedFile_e15fb0
{
    void FlushBuffer_e15b00();

    std::uint8_t  unk00[0x10];
    File_e15fb0*  file10;
    std::uint8_t  unk18[0x08];
    std::int32_t  bufferMode20;
    std::uint32_t pos24;
    std::uint32_t dataSize28;
    std::uint32_t unk2C;
    std::uint64_t filePos30;
};
static_assert(offsetof(BufferedFile_e15fb0, file10) == 0x10, "BufferedFile_e15fb0::file10 offset");
static_assert(offsetof(BufferedFile_e15fb0, bufferMode20) == 0x20, "BufferedFile_e15fb0::bufferMode20 offset");
static_assert(offsetof(BufferedFile_e15fb0, pos24) == 0x24, "BufferedFile_e15fb0::pos24 offset");
static_assert(offsetof(BufferedFile_e15fb0, dataSize28) == 0x28, "BufferedFile_e15fb0::dataSize28 offset");
static_assert(offsetof(BufferedFile_e15fb0, filePos30) == 0x30, "BufferedFile_e15fb0::filePos30 offset");

std::int32_t Functione15fb0(BufferedFile_e15fb0* a_self, std::uint32_t a_offset, std::int32_t a_origin);  // compared: 0xe15fb0
