// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetString_10d710, BSString_5774d0, Item_5774d0, Entry_5774d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

struct BSString_5774d0;
struct Item_5774d0;

void SetString_10d710(BSString_5774d0* self, const char* text, std::uint16_t len);

struct BSString_5774d0 {
    explicit BSString_5774d0(const char* text) : data00(nullptr), len08(0), cap0A(0)
    {
        SetString_10d710(this, text, 0);
    }

    ~BSString_5774d0();

    char* data00;
    std::uint16_t len08;
    std::uint16_t cap0A;
};
static_assert(sizeof(BSString_5774d0) == 0x10, "BSString_5774d0 size");

struct Entry_5774d0 {
    Entry_5774d0(
        const char* firstText,
        const char* secondText,
        std::shared_ptr<Item_5774d0> item,
        std::uint32_t value,
        std::function<void()> callback,
        std::uint64_t userData);  // compared: 0x5774d0

    BSString_5774d0 str00;
    BSString_5774d0 str10;
    std::shared_ptr<Item_5774d0> item20;
    std::uint32_t value30;
    std::function<void()> callback38;
    std::uint64_t userData78;
};
static_assert(offsetof(Entry_5774d0, item20) == 0x20, "Entry_5774d0 item20 offset");
static_assert(offsetof(Entry_5774d0, value30) == 0x30, "Entry_5774d0 value30 offset");
static_assert(offsetof(Entry_5774d0, callback38) == 0x38, "Entry_5774d0 callback38 offset");
static_assert(offsetof(Entry_5774d0, userData78) == 0x78, "Entry_5774d0 userData78 offset");
