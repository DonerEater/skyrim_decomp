// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148bd30, Name148bd30, data, Node148bd30, type, length, cursor, stream, buffer, buffered, name, Buffer148bd30, Stream148bd30, Context148bd30, Slot0, Slot1, Slot2, Slot3, Slot4, WriteName, WriteByte, Reserve, Write, WriteLength148bd30, WriteBody148bd30, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

struct Name148bd30
{
    Name148bd30(const Name148bd30& other);
    ~Name148bd30();
    const char* data;
};

struct Node148bd30
{
    std::uint64_t unk00;
    Name148bd30 name;
    std::int32_t type : 3;
    std::uint32_t length : 29;
};

struct Buffer148bd30
{
    std::uint8_t unk00[0x10];
    std::int8_t* cursor;
};

struct Stream148bd30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Write(std::uint32_t size, const void* data);
    int Reserve(std::uint32_t size);
    void WriteName(const Name148bd30& name);

    void WriteByte(std::int8_t value)
    {
        if (buffered && buffer) {
            if (!Reserve(1)) {
                Buffer148bd30* const target = buffer;
                *target->cursor++ = value;
            }
        } else {
            Write(1, &value);
        }
    }

    std::uint64_t unk08;
    Buffer148bd30* buffer;
    bool buffered;
};

struct Context148bd30
{
    Context148bd30(const Context148bd30& other)
        : stream(other.stream), unk08(other.unk08), unk10(other.unk10)
    {
    }

    Stream148bd30* stream;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

void WriteLength148bd30(Stream148bd30* stream, std::uint32_t length);
void WriteBody148bd30(Node148bd30* node, Context148bd30 context);

int Function148bd30(Context148bd30* context, Node148bd30** node);
