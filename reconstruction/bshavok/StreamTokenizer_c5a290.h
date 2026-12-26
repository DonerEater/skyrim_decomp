// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_c5a290, gAllocator_c5a290, CharArray_c5a290, data, size, capacityAndFlags, ReserveChar_c5a290, ConstructWithCopy, PushBack, StringBuf_c5a290, ClearStringBuf_c5a290, GetStringArray_c5a290, StreamReader_c5a290, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, SetMark, RewindToMark, SkipWhitespace_c5a290, ReadByte_c5a290, StreamTokenizer_c5a290, unk00, unk08, reader, ReadToken: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_c5a290
{
    std::uint64_t unk00;  // 00
};

extern Allocator_c5a290 gAllocator_c5a290;

struct CharArray_c5a290;

void ReserveChar_c5a290(Allocator_c5a290& a_alloc, CharArray_c5a290* a_array, std::int32_t a_elemSize);

struct CharArray_c5a290
{
    // Copies one element into the destination slot.
    static inline void ConstructWithCopy(char* a_dst, std::int32_t a_count, const char& a_value)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_dst[i] = a_value;
        }
    }

    // Appends one character, growing the buffer when full.
    inline void PushBack(const char& a_ch)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            ReserveChar_c5a290(gAllocator_c5a290, this, 1);
        }
        ConstructWithCopy(data + size, 1, a_ch);
        ++size;
    }

    char*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct StringBuf_c5a290
{
    std::uint64_t unk00;  // 00
};

void              ClearStringBuf_c5a290(StringBuf_c5a290* a_buf);
CharArray_c5a290* GetStringArray_c5a290(StringBuf_c5a290* a_buf);

class StreamReader_c5a290
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void SetMark(std::int32_t a_limit);
    virtual void RewindToMark();
};

void         SkipWhitespace_c5a290(StreamReader_c5a290* a_reader);
std::int32_t ReadByte_c5a290(StreamReader_c5a290* a_reader);

struct StreamTokenizer_c5a290
{
    // Reads the next whitespace-delimited token into the destination string buffer.
    StreamTokenizer_c5a290* ReadToken(StringBuf_c5a290* a_out);

    std::uint64_t        unk00;   // 00
    std::uint64_t        unk08;   // 08
    StreamReader_c5a290* reader;  // 10
};
