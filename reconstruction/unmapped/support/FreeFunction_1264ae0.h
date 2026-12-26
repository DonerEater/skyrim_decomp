// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1264ae0, ShortText_1264ae0, LongText_1264ae0, Record_1264ae0, HasHeap, Clear, Assign, Append: GUESS(low)
// heapBegin, heapEnd, heapCapacityEnd, length, inlineText, id, title, message, a_text, a_count, a_other, a_first, a_last, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Text with room for 199 characters in place; longer text lives in a heap block.
struct ShortText_1264ae0
{
    ShortText_1264ae0& operator=(const ShortText_1264ae0& a_other)
    {
        Clear();
        Assign(a_other);
        return *this;
    }

    bool HasHeap() const { return heapCapacityEnd != heapBegin; }

    void Clear()
    {
        length = 0;
        inlineText[0] = '\0';
        heapEnd = heapBegin;
    }

    void Assign(const ShortText_1264ae0& a_other)
    {
        if (a_other.HasHeap()) {
            Append(a_other.heapBegin, a_other.length);
        } else {
            Append(a_other.inlineText, a_other.length);
        }
    }

    void Append(const char* a_text, std::uint64_t a_count);  // callee at 0x12718b0, declared only

    char*         heapBegin;         // 00
    char*         heapEnd;           // 08
    char*         heapCapacityEnd;   // 10
    std::uint64_t length;            // 18
    char          inlineText[0xC8];  // 20
};
static_assert(sizeof(ShortText_1264ae0) == 0xE8, "ShortText_1264ae0 size");

// Text with room for 2047 characters in place; longer text lives in a heap block.
struct LongText_1264ae0
{
    LongText_1264ae0& operator=(const LongText_1264ae0& a_other)
    {
        Clear();
        Assign(a_other);
        return *this;
    }

    bool HasHeap() const { return heapCapacityEnd != heapBegin; }

    void Clear()
    {
        length = 0;
        inlineText[0] = '\0';
        heapEnd = heapBegin;
    }

    void Assign(const LongText_1264ae0& a_other)
    {
        if (a_other.HasHeap()) {
            Append(a_other.heapBegin, a_other.length);
        } else {
            Append(a_other.inlineText, a_other.length);
        }
    }

    void Append(const char* a_text, std::uint64_t a_count);  // callee at 0x12716a0, declared only

    char*         heapBegin;          // 00
    char*         heapEnd;            // 08
    char*         heapCapacityEnd;    // 10
    std::uint64_t length;             // 18
    char          inlineText[0x800];  // 20
};
static_assert(sizeof(LongText_1264ae0) == 0x820, "LongText_1264ae0 size");

struct Record_1264ae0
{
    std::uint64_t     id;       // 00
    ShortText_1264ae0 title;    // 08
    LongText_1264ae0  message;  // F0
};
static_assert(offsetof(Record_1264ae0, message) == 0xF0, "Record_1264ae0::message offset");
static_assert(sizeof(Record_1264ae0) == 0x910, "Record_1264ae0 size");

Record_1264ae0* Function1264ae0(const Record_1264ae0* a_first, const Record_1264ae0* a_last, Record_1264ae0* a_out);  // compared: 0x1264ae0
