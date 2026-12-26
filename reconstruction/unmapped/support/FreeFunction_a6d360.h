// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6d360: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_a6d360
{
    String_a6d360(const String_a6d360& a_rhs) :
        data(nullptr),
        length(0),
        capacity(0)
    {
        // literal: OBSERVED; empty string
        Set(a_rhs.data ? a_rhs.data : "", 0);
    }

    ~String_a6d360();  // 0x10d6a0

    bool Set(const char* a_str, std::uint16_t a_len);  // 0x10d710

    char*         data;
    std::uint16_t length;
    std::uint16_t capacity;
    std::uint32_t reserved0C;
};
static_assert(sizeof(String_a6d360) == 0x10, "String_a6d360 size");

struct Request_a6d360
{
    std::uint32_t field00;
    std::uint32_t field04;
    String_a6d360 str08;
    String_a6d360 str18;
};
static_assert(sizeof(Request_a6d360) == 0x28, "Request_a6d360 size");

struct Item_a6d360 : Request_a6d360
{
    std::uint64_t tail28[0x0B];
};
static_assert(sizeof(Item_a6d360) == 0x80, "Item_a6d360 size");

struct ItemArray_a6d360
{
    void Erase(std::uint32_t a_index, std::uint32_t a_count);  // 0xa74b70

    Item_a6d360*  data;
    std::uint32_t capacity;
    std::uint32_t reserved0C;
    std::uint32_t size;
    std::uint32_t reserved14;
};
static_assert(offsetof(ItemArray_a6d360, size) == 0x10, "ItemArray_a6d360::size offset");

struct Owner_a6d360
{
    void OnModified();  // 0xa6eb30

    std::uint64_t  fields00[0x23];
    ItemArray_a6d360 items118;
};
static_assert(offsetof(Owner_a6d360, items118) == 0x118, "Owner_a6d360::items118 offset");
static_assert(offsetof(Owner_a6d360, items118) + offsetof(ItemArray_a6d360, size) == 0x128, "Owner_a6d360::items118.size offset");

struct Manager_a6d360
{
    bool Check(Request_a6d360 a_request);  // 0x1256c10
};

extern Manager_a6d360* g_manager_a6d360;  // 0x31e0138

void Functiona6d360(Owner_a6d360* a_self);  // compared: 0xa6d360
