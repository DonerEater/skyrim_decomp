// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FileInterface_e161c0, BufferedFile_e161c0, FlushBuffer_e161c0, Functione161c0, Slot0, Slot1, Slot2, IsWritable, Slot4, Slot5, Slot6, Slot7, Slot8, Write, Slot10, Slot11, Slot12, Slot13, Slot14, Seek, unk00, file, buffer, mode, pos, limit, unk2C, fileOffset, data, count, offset, origin, bufferedFile: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FileInterface_e161c0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool IsWritable();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual std::int32_t Write(const void* data, std::int32_t count);
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual std::int64_t Seek(std::int64_t offset, std::int32_t origin);
};

struct BufferedFile_e161c0
{
    std::uint64_t unk00[2];
    FileInterface_e161c0* file;
    std::uint8_t* buffer;
    std::uint32_t mode;
    std::uint32_t pos;
    std::uint32_t limit;
    std::uint32_t unk2C;
    std::int64_t fileOffset;
};
static_assert(offsetof(BufferedFile_e161c0, file) == 0x10, "file offset");
static_assert(offsetof(BufferedFile_e161c0, buffer) == 0x18, "buffer offset");
static_assert(offsetof(BufferedFile_e161c0, mode) == 0x20, "mode offset");
static_assert(offsetof(BufferedFile_e161c0, pos) == 0x24, "pos offset");
static_assert(offsetof(BufferedFile_e161c0, limit) == 0x28, "limit offset");
static_assert(offsetof(BufferedFile_e161c0, fileOffset) == 0x30, "fileOffset offset");

extern void FlushBuffer_e161c0(BufferedFile_e161c0* bufferedFile);

// Writes count bytes from data to the buffered file, flushing or bypassing the buffer as needed.
std::int32_t Functione161c0(BufferedFile_e161c0* bufferedFile, const void* data, std::int32_t count);  // compared: 0xe161c0
