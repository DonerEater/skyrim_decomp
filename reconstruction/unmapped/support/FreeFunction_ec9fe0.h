// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionec9fe0: GUESS(low)
// Field08_ec9fe0: GUESS(low)
// Self_ec9fe0: GUESS(low)
// Item_ec9fe0: GUESS(low)
// Tail_ec9fe0: GUESS(low)
// Buf_ec9fe0: GUESS(low)
// BufStorage_ec9fe0: GUESS(low)
// Collect_ec9fe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Field08_ec9fe0
{
    ~Field08_ec9fe0();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(Field08_ec9fe0) == 0x08, "Field08_ec9fe0 size");

struct Self_ec9fe0
{
    std::uint8_t unk00[0x08];
    Field08_ec9fe0 field08;
    std::uint8_t field10[0x08];
};
static_assert(offsetof(Self_ec9fe0, field08) == 0x08, "Self_ec9fe0::field08");
static_assert(offsetof(Self_ec9fe0, field10) == 0x10, "Self_ec9fe0::field10");

struct Item_ec9fe0
{
    Item_ec9fe0();
    ~Item_ec9fe0();

    std::uint64_t unk00;
    void* ptr08;
};
static_assert(sizeof(Item_ec9fe0) == 0x10, "Item_ec9fe0 size");
static_assert(offsetof(Item_ec9fe0, ptr08) == 0x08, "Item_ec9fe0::ptr08");

struct Tail_ec9fe0
{
    std::uint32_t vals00[8];
    std::uint32_t count20;
};
static_assert(sizeof(Tail_ec9fe0) == 0x24, "Tail_ec9fe0 size");

struct Buf_ec9fe0
{
    Buf_ec9fe0()
        : items00()
    {
        std::memset(&tail80, 0, sizeof(tail80));
    }

    ~Buf_ec9fe0() = default;

    void Reset()
    {
        if (tail80.count20 != 0u) {
            std::uint32_t i = tail80.count20 - 1u;
            do {
                items00[i].ptr08 = nullptr;
                tail80.vals00[i] = 0u;
            } while (i-- != 0u);
            tail80.count20 = 0u;
        }
    }

    Item_ec9fe0 items00[8];
    Tail_ec9fe0 tail80;
};
static_assert(offsetof(Buf_ec9fe0, items00) == 0x00, "Buf_ec9fe0::items00");
static_assert(offsetof(Buf_ec9fe0, tail80) == 0x80, "Buf_ec9fe0::tail80");

union BufStorage_ec9fe0
{
    BufStorage_ec9fe0() {}
    ~BufStorage_ec9fe0() {}
    Buf_ec9fe0 buf;
};

void Collect_ec9fe0(void* a_source, Buf_ec9fe0* a_buf, std::uint32_t* a_out);

/// Collects temporary items into a stack buffer, resets them, and destroys the member at offset 0x08.
// noexcept: target exception data has a terminate state covering these calls.
void Functionec9fe0(Self_ec9fe0* a_self) noexcept;  // compared: 0xec9fe0
