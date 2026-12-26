// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteOrder: from bscore/ByteOrder.h, labelled there
// Form_3ec750, Out_3ec750, Reader_3ec750, ReaderInit_1ceac0, ReaderDestroy_1cec10, Function3ec750: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/ByteOrder.h"

struct Form_3ec750;

struct Out_3ec750
{
    std::uint32_t field00;  // 00
    std::uint32_t field04;  // 04
    std::uint64_t field08;  // 08
    std::uint8_t  field10;  // 10
    std::uint8_t  unk11;    // 11
    std::uint8_t  unk12;    // 12
    std::uint8_t  unk13;    // 13
    std::uint32_t unk14;    // 14
    std::uint64_t field18;  // 18
    std::uint8_t  field20;  // 20
};
static_assert(offsetof(Out_3ec750, field04) == 0x04, "Out_3ec750::field04 offset");
static_assert(offsetof(Out_3ec750, field08) == 0x08, "Out_3ec750::field08 offset");
static_assert(offsetof(Out_3ec750, field10) == 0x10, "Out_3ec750::field10 offset");
static_assert(offsetof(Out_3ec750, field18) == 0x18, "Out_3ec750::field18 offset");
static_assert(offsetof(Out_3ec750, field20) == 0x20, "Out_3ec750::field20 offset");

struct Reader_3ec750
{
    // Checks whether at least a_size unread bytes remain in the buffer.
    bool Has(std::uint32_t a_size) const
    {
        return reinterpret_cast<std::uintptr_t>(next) + a_size <=
               size + reinterpret_cast<std::uintptr_t>(data);
    }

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
static_assert(sizeof(Reader_3ec750) == 0x20, "Reader_3ec750 size");
static_assert(offsetof(Reader_3ec750, swapBytes) == 0x19, "Reader_3ec750::swapBytes offset");

Reader_3ec750* ReaderInit_1ceac0(Reader_3ec750* a_reader, Form_3ec750* a_form);  // callee at 0x1ceac0
void           ReaderDestroy_1cec10(Reader_3ec750* a_reader);                    // callee at 0x1cec10

void Function3ec750(Out_3ec750* a_out, Form_3ec750* a_form);  // compared: 0x3ec750
