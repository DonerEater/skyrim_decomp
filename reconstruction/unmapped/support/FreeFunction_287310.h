// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function287310, Form_287310, Out_287310, Reader_287310, ReaderInit_1ceac0, ReaderDestroy_1cec10: GUESS(low) STANDIN
// ByteOrder: from bscore/ByteOrder.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/ByteOrder.h"

struct Form_287310
{
    std::uint8_t  unk00[0x298];  // 000
    std::uint16_t version298;    // 298
};
static_assert(offsetof(Form_287310, version298) == 0x298, "Form_287310 version298 offset");

struct Out_287310
{
    std::uint32_t field00;  // 00
    std::uint64_t field08;  // 08
    std::uint8_t  field10;  // 10
    std::uint8_t  field11;  // 11
    std::uint8_t  field12;  // 12
    std::uint8_t  field13;  // 13
};
static_assert(offsetof(Out_287310, field08) == 0x08, "Out_287310 field08 offset");
static_assert(offsetof(Out_287310, field10) == 0x10, "Out_287310 field10 offset");
static_assert(offsetof(Out_287310, field13) == 0x13, "Out_287310 field13 offset");

struct Reader_287310
{
    // Checks whether at least a_size unread bytes remain in the buffer.
    bool Has(std::uint32_t a_size) const { return next + a_size <= data + size; }

    // Copies one value from the buffer, byte-swapping when flagged, and advances next.
    template <class T>
    void Read(T& a_value)
    {
        if (Has(sizeof(T))) {
            std::memcpy(&a_value, next, sizeof(T));
            if (swapBytes) {
                ByteOrder::Swap(a_value);
            }
            next += sizeof(T);
        }
    }

    // Copies a 32-bit value, byte-swaps if flagged, zero-extends to 64 bits, and advances next.
    void ReadU32AsU64(std::uint64_t& a_value)
    {
        if (Has(sizeof(std::uint32_t))) {
            std::uint32_t value;
            std::memcpy(&value, next, sizeof(std::uint32_t));
            if (swapBytes) {
                ByteOrder::Swap(value);
            }
            a_value = value;
            next += sizeof(std::uint32_t);
        }
    }

    const std::uint8_t* data;       // 00
    const std::uint8_t* next;       // 08
    std::uint64_t       size;       // 10
    std::uint8_t        owned;      // 18
    bool                swapBytes;  // 19
};
static_assert(sizeof(Reader_287310) == 0x20, "Reader_287310 size");
static_assert(offsetof(Reader_287310, swapBytes) == 0x19, "Reader_287310 swapBytes offset");

Reader_287310* ReaderInit_1ceac0(Reader_287310* a_reader, Form_287310* a_form);  // callee at 0x1ceac0
void           ReaderDestroy_1cec10(Reader_287310* a_reader);                    // callee at 0x1cec10

void Function287310(Out_287310* a_out, Form_287310* a_form);  // compared: 0x287310
