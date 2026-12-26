// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondeeb40, Item_deeb40, PagedItems_deeb40, Style_deeb40, Slot_deeb40, SlotArray_deeb40, Owner_deeb40, Ensure_deeb40, ProcessItem_deeb40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_deeb40
{
    std::uint8_t unk00[0x10];
    std::int32_t idx10;
    std::int32_t idx14;
    std::uint8_t unk18[0x08];
};
static_assert(offsetof(Item_deeb40, idx10) == 0x10, "Item_deeb40::idx10 offset");
static_assert(offsetof(Item_deeb40, idx14) == 0x14, "Item_deeb40::idx14 offset");
static_assert(sizeof(Item_deeb40) == 0x20, "Item_deeb40 size");

struct PagedItems_deeb40
{
    std::uint8_t  unk00[0x28];
    std::uint32_t count28;
    std::uint8_t  unk2C[0x14];
    Item_deeb40** pages40;
};
static_assert(offsetof(PagedItems_deeb40, count28) == 0x28, "PagedItems_deeb40::count28 offset");
static_assert(offsetof(PagedItems_deeb40, pages40) == 0x40, "PagedItems_deeb40::pages40 offset");

struct Style_deeb40
{
    std::uint8_t flags00;
    std::uint8_t unk01[0x37];
};
static_assert(sizeof(Style_deeb40) == 0x38, "Style_deeb40 size");

struct Slot_deeb40
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t field0C;
    std::uint8_t  unk10[0x18];
};
static_assert(offsetof(Slot_deeb40, field0C) == 0x0C, "Slot_deeb40::field0C offset");
static_assert(sizeof(Slot_deeb40) == 0x28, "Slot_deeb40 size");

struct SlotArray_deeb40
{
    Slot_deeb40* data00;
    std::size_t  size08;
};
static_assert(offsetof(SlotArray_deeb40, size08) == 0x08, "SlotArray_deeb40::size08 offset");

struct Owner_deeb40
{
    std::uint8_t     unk00[0x168];
    SlotArray_deeb40 array168;
};
static_assert(offsetof(Owner_deeb40, array168) == 0x168, "Owner_deeb40::array168 offset");

void Ensure_deeb40(SlotArray_deeb40* a_array, void* a_arg);  // 0xdeef40
void ProcessItem_deeb40(
    Item_deeb40*   a_item,
    std::uint32_t* a_field00,
    std::uint32_t* a_field04,
    std::uint32_t* a_field08,
    std::uint32_t* a_field0C);  // 0xe62d40

void Functiondeeb40(Owner_deeb40* a_self, PagedItems_deeb40* a_paged, Style_deeb40* a_styles, void* a_arg);  // compared: 0xdeeb40
