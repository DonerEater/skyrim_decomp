// Source exposure: mixed (names and declarations from community headers; CrashLogger PDB names; base classes, sizes and the compared functions from the pinned image; the New Vegas sibling source through bscore/ByteOrder.h; the Fallout 4 sibling source, for two resemblances only).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSStorage::~BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::GetSize, BSStorage::GetPosition, BSStorage::Seek, BSStorage::Read, BSStorage::Write, BSStorageDefs, BSStorageDefs::ErrorCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_offset, a_seekMode, a_numBytes, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offset has 32 bits here, because the function at 0x9ceeb0 widens it with its sign
// SeekMode: CRASHLOGGER_PDB(59818@2026.10.24)
// kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::unk08, BSStorage::unk0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteBuffer, WriteBuffer::curPtr: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the member that is used
// BSStorage::swapBytes, BSStorage::buffer, BSStorage::bWriteToBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadValue, WriteValue, Reserve, a_value, a_size, value, status, to, kFailed, unk00, unk19: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140460000_6_f4.cpp:64 resembles BSStorage::ReadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_6_f4.cpp:94 resembles BSStorage::WriteValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ByteOrder.h"
#include "../generated/crashlogger_pdb/types/SeekMode.h"

namespace BSStorageDefs
{
    // The result of a storage call. Only success and one failure are known.
    enum class ErrorCode
    {
        kNone = 0,
        kFailed = 1
    };
}

struct WriteBuffer
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t* curPtr;  // 10
};

// A place that values are read from and written to.
class BSStorage
{
public:
    BSStorage();
    virtual ~BSStorage();  // compared: 0x1e7740 (scalar deleting destructor)
    virtual std::size_t GetSize() const = 0;                                                             // 01
    virtual std::size_t GetPosition() const = 0;                                                         // 02
    virtual BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const = 0;         // 03
    virtual BSStorageDefs::ErrorCode Read(std::size_t a_numBytes, std::uint8_t* a_bytes) const = 0;      // 04
    virtual BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::uint8_t* a_bytes) = 0;     // 05

    // guess: makes room in the buffer.
    BSStorageDefs::ErrorCode Reserve(std::uint32_t a_size);  // callee at 0x2fec00

    // Reads one value in the byte order of the storage.
    template <class T>
    BSStorageDefs::ErrorCode ReadValue(T& a_value);

    // Writes one value in the byte order of the storage, through the buffer when there is one.
    template <class T>
    BSStorageDefs::ErrorCode WriteValue(T a_value);

    std::uint32_t unk08;  // 08
    bool swapBytes;  // 0C
    std::uint8_t unk0D[0x3];  // 0D
    WriteBuffer* buffer;  // 10
    bool bWriteToBuffer;  // 18
    std::uint8_t unk19[0x7];  // 19
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

// Reads one value and turns it around when the storage has the other byte order. After an error the value stays as it was.
template <class T>
BSStorageDefs::ErrorCode BSStorage::ReadValue(T& a_value)
{
    T value;
    const BSStorageDefs::ErrorCode status = Read(sizeof(value), reinterpret_cast<std::uint8_t*>(&value));
    if (status == BSStorageDefs::ErrorCode::kNone) {
        a_value = value;
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
    }
    return status;
}

// Writes one value, turned around when the storage has the other byte order, into the buffer or straight to the storage.
template <class T>
BSStorageDefs::ErrorCode BSStorage::WriteValue(T a_value)
{
    if (swapBytes) {
        ByteOrder::Swap(a_value);
    }
    BSStorageDefs::ErrorCode status;
    if (bWriteToBuffer && buffer) {
        status = Reserve(sizeof(a_value));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            WriteBuffer* const to = buffer;
            std::memcpy(to->curPtr, &a_value, sizeof(a_value));
            to->curPtr += sizeof(a_value);
        }
    }
    else {
        status = Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
    }
    return status;
}
