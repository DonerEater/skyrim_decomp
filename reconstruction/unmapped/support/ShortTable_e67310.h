// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BinaryReader_e67310, ShortArray_e67310, Resize_e67f50, ShortTable_e67310, Functione67310: GUESS(low); deserializes a header field and an array of 16-bit values from a stream
#pragma once

#include <cstdint>

struct BinaryReader_e67310
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Read(void* dst, std::int32_t byteCount);  // slot 10 (0x50)

    // Reads a single 32-bit integer from the stream.
    std::int32_t ReadInt32()
    {
        std::int32_t value = 0;
        Read(&value, sizeof(value));
        return value;
    }

    // Reads a single 16-bit unsigned integer from the stream.
    std::uint16_t ReadUInt16()
    {
        std::uint16_t value = 0;
        Read(&value, sizeof(value));
        return value;
    }
};

struct ShortArray_e67310
{
    std::uint16_t* data;
};

void Resize_e67f50(ShortArray_e67310* array, std::int64_t count);  // external: 0xe67f50

struct ShortTable_e67310
{
    std::int32_t headerValue;
    std::uint32_t unknown04;
    ShortArray_e67310 values;

    // Reads the header value, element count, and all 16-bit elements from stream.
    void Functione67310(BinaryReader_e67310* stream);  // compared: 0xe67310
};
