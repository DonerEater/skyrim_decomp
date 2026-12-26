// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiSequence::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); parameters as its prototype lists them, the compared function does not read the second
// NiSequence, NiObject, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSeqBinaryStream, ReadFn, unk00, currentPos, unk0C, readFn, istr, NiSeqStringArray, vftable, data, maxSize, size, esize, growBy: GUESS(low)
// ReadStreamUint32, elemSize, ReadFixedString, LoadLinkID, SetSize, SetAt, name10, names18, unk30, field50: GUESS(low)
// a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents, a_out, a_size, a_index, a_value, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiSeqBinaryStream {
    using ReadFn = std::uint32_t (*)(
        NiSeqBinaryStream* a_this,
        void* a_buffer,
        std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    std::uint8_t unk00[0x08];
    std::uint32_t currentPos;
    std::uint32_t unk0C;
    ReadFn readFn;
};
static_assert(offsetof(NiSeqBinaryStream, currentPos) == 0x08, "");
static_assert(offsetof(NiSeqBinaryStream, readFn) == 0x10, "");

struct NiStream {
    std::uint8_t unk00[0x298];
    NiSeqBinaryStream* istr;

    void ReadFixedString(const char*& a_out);
    void LoadLinkID();
};
static_assert(offsetof(NiStream, istr) == 0x298, "");

// Reads one 32-bit value from the stream and advances its position by what was read.
inline void ReadStreamUint32(NiStream& a_stream, std::uint32_t& a_value)
{
    std::uint32_t elemSize = sizeof(std::uint32_t);
    NiSeqBinaryStream* istr = a_stream.istr;
    istr->currentPos += istr->readFn(istr, &a_value, sizeof(std::uint32_t), &elemSize, 1);
}

struct NiSeqStringArray {
    void* vftable;
    const char** data;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t esize;
    std::uint16_t growBy;

    void SetSize(std::uint32_t a_size);

    // Stores one name, growing the size and keeping the count of non-null entries.
    void SetAt(std::uint32_t a_index, const char* a_value)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_value != nullptr) {
                ++esize;
            }
        } else {
            if (a_value != nullptr) {
                if (data[a_index] == nullptr) {
                    ++esize;
                }
            } else {
                if (data[a_index] != nullptr) {
                    --esize;
                }
            }
        }
        data[a_index] = a_value;
    }
};
static_assert(offsetof(NiSeqStringArray, data) == 0x08, "");
static_assert(offsetof(NiSeqStringArray, size) == 0x12, "");
static_assert(offsetof(NiSeqStringArray, esize) == 0x14, "");

struct NiObject {
    std::uint8_t unk00[0x10];

    void LoadBinary(NiStream& a_stream);
};
static_assert(sizeof(NiObject) == 0x10, "");

struct NiSequence : NiObject {
    const char* name10;
    NiSeqStringArray names18;
    std::uint8_t unk30[0x20];
    std::uint32_t field50;

    void LoadBinary(NiStream& a_stream, std::uint64_t);  // compared: 0xf86d80
};
static_assert(offsetof(NiSequence, name10) == 0x10, "");
static_assert(offsetof(NiSequence, names18) == 0x18, "");
static_assert(offsetof(NiSequence, field50) == 0x50, "");
