// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14dbda0, Ctx14dbda0, Alloc14dbda0, Base14dbda0, SubArr14dbda0, Item14dbda0, Pool14dbda0, Owner14dbda0, Free, Alloc, unk00, cursor28, alloc00, base10, parent00, d08, b0C, d10, q18, b20, sub28, ctx08, unk10, pool20, item28, d30, d34, d38, d3C, a_self, a_arg1, a_unused, a_arg3, a_ptr, a_size, a_align: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Ctx14dbda0
{
    std::uint8_t unk00[0x28];  // 00
    std::uint64_t cursor28;    // 28
};
static_assert(offsetof(Ctx14dbda0, cursor28) == 0x28, "Ctx14dbda0::cursor28 offset");

struct Alloc14dbda0
{
    Alloc14dbda0();
    ~Alloc14dbda0();

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Alloc14dbda0) == 0x10, "Alloc14dbda0 size");

struct Base14dbda0
{
    Base14dbda0();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Base14dbda0) == 0x08, "Base14dbda0 size");

struct SubArr14dbda0
{
    Alloc14dbda0 alloc00;  // 00
    Base14dbda0 base10;    // 10
};
static_assert(sizeof(SubArr14dbda0) == 0x18, "SubArr14dbda0 size");

struct Item14dbda0
{
    ~Item14dbda0();

    Ctx14dbda0* parent00;  // 00
    std::uint32_t d08;     // 08
    std::uint8_t b0C;      // 0C
    std::uint32_t d10;     // 10
    std::uint64_t q18;     // 18
    std::uint8_t b20;      // 20
    SubArr14dbda0 sub28;   // 28
};
static_assert(sizeof(Item14dbda0) == 0x40, "Item14dbda0 size");
static_assert(offsetof(Item14dbda0, sub28) == 0x28, "Item14dbda0::sub28 offset");

struct Pool14dbda0
{
    void* Alloc(std::uint32_t a_size, std::uint32_t a_align);
    void Free(void* a_ptr);
};

struct Owner14dbda0
{
    std::uint8_t unk00[0x08];  // 00
    Ctx14dbda0* ctx08;         // 08
    std::uint8_t unk10[0x10];  // 10
    Pool14dbda0* pool20;       // 20
    Item14dbda0* item28;       // 28
    std::uint32_t d30;         // 30
    std::uint32_t d34;         // 34
    std::uint32_t d38;         // 38
    std::uint32_t d3C;         // 3C
};
static_assert(offsetof(Owner14dbda0, pool20) == 0x20, "Owner14dbda0::pool20 offset");
static_assert(offsetof(Owner14dbda0, d3C) == 0x3C, "Owner14dbda0::d3C offset");

std::uint32_t Function14dbda0(Owner14dbda0* a_self, std::uint32_t a_arg1, std::uint32_t a_unused, std::uint32_t a_arg3);  // compared: 0x14dbda0
