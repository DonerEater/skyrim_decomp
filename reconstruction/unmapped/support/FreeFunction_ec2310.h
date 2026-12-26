// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionec2310, StorageBuffer_ec2310, Storage_ec2310, Entry_ec2310, EntryArray_ec2310, WriteEntry_ec2310, SwapBytes32_ec2310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

inline void SwapBytes32_ec2310(std::uint32_t& value)
{
    // Reverse byte order of the 32-bit header tag for big-endian storage.
    value = _byteswap_ulong(value);
}

struct StorageBuffer_ec2310 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint8_t* cursor;
};
static_assert(offsetof(StorageBuffer_ec2310, cursor) == 0x10, "StorageBuffer_ec2310 cursor offset");

struct Storage_ec2310 {
    virtual ~Storage_ec2310();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual std::uint32_t WriteRaw(std::size_t count, const void* data) = 0;

    std::uint32_t EnsureSpace(std::size_t count);
    std::uint32_t WriteUInt16(std::uint16_t value);

    std::uint32_t WriteTag(std::uint8_t b0, std::uint8_t b1, std::uint8_t b2, std::uint8_t b3)
    {
        std::uint8_t raw[4] = { b0, b1, b2, b3 };
        if (byteSwap0C) {
            SwapBytes32_ec2310(*reinterpret_cast<std::uint32_t*>(raw));
        }
        std::uint32_t err;
        if (buffered18 && buffer10 != nullptr) {
            err = EnsureSpace(sizeof(raw));
            if (err == 0) {
                StorageBuffer_ec2310* buf = buffer10;
                std::memcpy(buf->cursor, raw, sizeof(raw));
                buf->cursor += sizeof(raw);
            }
        } else {
            err = WriteRaw(sizeof(raw), raw);
        }
        return err;
    }

    std::uint32_t unk08;
    bool byteSwap0C;
    StorageBuffer_ec2310* buffer10;
    bool buffered18;
};
static_assert(offsetof(Storage_ec2310, byteSwap0C) == 0x0C, "Storage_ec2310 byteSwap0C offset");
static_assert(offsetof(Storage_ec2310, buffer10) == 0x10, "Storage_ec2310 buffer10 offset");
static_assert(offsetof(Storage_ec2310, buffered18) == 0x18, "Storage_ec2310 buffered18 offset");

struct Entry_ec2310 {
    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(Entry_ec2310) == 0x10, "Entry_ec2310 size");

struct EntryArray_ec2310 {
    Entry_ec2310* data;
    std::uint64_t unk08;
    std::uint32_t size;
};
static_assert(offsetof(EntryArray_ec2310, size) == 0x10, "EntryArray_ec2310 size offset");

std::uint32_t WriteEntry_ec2310(Storage_ec2310* storage, const Entry_ec2310* entry);

std::uint32_t Functionec2310(Storage_ec2310* storage, const EntryArray_ec2310* array);  // compared: 0xec2310
