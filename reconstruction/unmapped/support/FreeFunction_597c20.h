// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString_597c20, Item_597c20, Info_597c20, Request_597c20, Dispatch_597c20, Function597c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct BSString_597c20
{
    inline BSString_597c20(const char* const& a_text) : data(nullptr), length(0), maxLength(0)
    {
        // literal: OBSERVED; empty string
        Set(a_text != nullptr ? a_text : "", 0);
    }

    BSString_597c20(const BSString_597c20& a_other);
    ~BSString_597c20();  // callee: 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_minSize);  // callee: 0x10d710

    const char*   data;
    std::uint16_t length;
    std::uint16_t maxLength;
};
static_assert(sizeof(BSString_597c20) == 0x10, "BSString_597c20 size");

struct Item_597c20
{
    std::uint64_t field00;
    const char*   name;
};
static_assert(offsetof(Item_597c20, name) == 0x08, "Item_597c20::name");

struct Info_597c20
{
    explicit Info_597c20(const char* a_name);  // callee: 0x125ac30
    ~Info_597c20();                            // callee: 0x125ad10

    std::uint32_t field00;
    std::uint32_t field04;
    const char*   str08;
    std::uint64_t field10;
    const char*   str18;
    std::uint64_t field20;
};
static_assert(offsetof(Info_597c20, str08) == 0x08, "Info_597c20::str08");
static_assert(offsetof(Info_597c20, str18) == 0x18, "Info_597c20::str18");
static_assert(sizeof(Info_597c20) == 0x28, "Info_597c20 size");

struct Request_597c20
{
    inline Request_597c20(const Info_597c20& a_info)
        : field00(a_info.field00),
          field04(a_info.field04),
          str08(a_info.str08),
          str18(a_info.str18)
    {}

    std::uint32_t   field00;
    std::uint32_t   field04;
    BSString_597c20 str08;
    BSString_597c20 str18;
};
static_assert(offsetof(Request_597c20, str08) == 0x08, "Request_597c20::str08");
static_assert(offsetof(Request_597c20, str18) == 0x18, "Request_597c20::str18");
static_assert(sizeof(Request_597c20) == 0x28, "Request_597c20 size");

void Dispatch_597c20(Request_597c20 a_request);  // callee: 0x5979b0

void Function597c20(std::shared_ptr<Item_597c20> a_item);  // compared: 0x597c20
