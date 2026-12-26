// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Builder_14d72d0, Pool_14d72d0, ScrapBuffer_14d72d0, Item_14d72d0, ItemArray_14d72d0, g_pool_14d72d0, g_poolState_14d72d0, InitPool_14d72d0, GetScrapHeap_14d72d0, AddExtra_14d72d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_14d72d0;

struct Item_14d72d0
{
    std::uint32_t field00;
    std::uint16_t field04;
    std::uint32_t field08;
};
static_assert(sizeof(Item_14d72d0) == 0xC, "Item_14d72d0 size");

struct ItemArray_14d72d0
{
    const Item_14d72d0* data00;
    std::uint64_t       unk08;
    std::uint32_t       count10;
};
static_assert(offsetof(ItemArray_14d72d0, count10) == 0x10, "ItemArray_14d72d0::count10");

struct ScrapBuffer_14d72d0
{
    ScrapBuffer_14d72d0(std::size_t a_bytes, std::uint32_t a_align);  // callee: 0xcddf40
    ~ScrapBuffer_14d72d0();                                           // callee: 0xcddfd0

    Item_14d72d0* data00;
};
static_assert(sizeof(ScrapBuffer_14d72d0) == 0x8, "ScrapBuffer_14d72d0 size");

struct Builder_14d72d0
{
    Builder_14d72d0(const ItemArray_14d72d0& a_items, const ItemArray_14d72d0& a_extras);  // compared: 0x14d72d0

    void*               scrapHeap00;
    std::uint32_t       capacity08;
    std::uint32_t       unk0C;
    std::uint32_t       unk10;
    std::uint32_t       unk14;
    ScrapBuffer_14d72d0 buf18;
    Item_14d72d0*       begin20;
    Item_14d72d0*       write28;
    void*               head30;
    void*               tail38;
    void**              tailPtr40;
};
static_assert(offsetof(Builder_14d72d0, buf18) == 0x18, "Builder_14d72d0::buf18");
static_assert(offsetof(Builder_14d72d0, write28) == 0x28, "Builder_14d72d0::write28");
static_assert(offsetof(Builder_14d72d0, head30) == 0x30, "Builder_14d72d0::head30");
static_assert(offsetof(Builder_14d72d0, tailPtr40) == 0x40, "Builder_14d72d0::tailPtr40");

extern Pool_14d72d0  g_pool_14d72d0;
extern std::uint32_t g_poolState_14d72d0;

void  InitPool_14d72d0(Pool_14d72d0* a_pool, std::uint32_t* a_state);
void* GetScrapHeap_14d72d0(Pool_14d72d0* a_pool, std::uint32_t a_arg);
void  AddExtra_14d72d0(Builder_14d72d0* a_self, const Item_14d72d0* a_item);
