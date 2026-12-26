// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: the shape of the constructors follows JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// JsonRequest13627d0, Input13627d0, Input13629a0, unk00, unk08, a_source, a_input, a_callback: GUESS(low) STANDIN; two constructors store the same table, so they are taken for overloads of one class
// ItemList13627d0, Item13627d0, inlineItems, count, begin, end, capacityEnd, data, Get, Size, ItemView13627d0, size, a_data, a_size: GUESS(low) STANDIN; the size of an item and the layout of its text are read from the callee at 0x1362c90
// WriteItems1362c90, a_items: GUESS(low); named by address
// kPriority2: GUESS(low); a number that the constructors pass on
// g_path1af6d18, g_path1af6d00, g_part1af6d30: GUESS(low); texts of the image, declared only
// UrlPath13e5980, MakePath13540a0, PrepareRequest13d4000, SetSource13d48b0, Holder1305930, kMethod10, WebRequest, RequestCallback, Reply1362720, InlineText: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "UrlPath13e5980.h"

extern const char g_path1af6d18[];  // external: 0x1af6d18
extern const char g_path1af6d00[];  // external: 0x1af6d00
extern const char g_part1af6d30[];  // external: 0x1af6d30

// The priority that the requests pass on; what the number stands for is unknown.
constexpr std::uint32_t kPriority2 = 2;

// One text of a list.
using Item13627d0 = InlineText<char, 0x30>;
static_assert(sizeof(Item13627d0) == 0x50, "Item13627d0 size");

// The items of a list, without owning them.
struct ItemView13627d0
{
    // Refers to a_size items that start at a_data.
    ItemView13627d0(const Item13627d0* a_data, std::size_t a_size) :
        data(a_data),
        size(a_size)
    {
    }

    const Item13627d0* data;  // 00
    std::size_t        size;  // 08
};
static_assert(sizeof(ItemView13627d0) == 0x10, "ItemView13627d0 size");

// A list that keeps its items in place until it has a heap block. How many fit in place is not known.
struct ItemList13627d0
{
    // Returns the items: from the heap block when it holds any, from inside the object otherwise.
    const Item13627d0* Get() const
    {
        return begin == end ? inlineItems : begin;
    }

    // Returns how many items the list holds.
    std::size_t Size() const
    {
        return count;
    }

    Item13627d0* begin;           // 00
    Item13627d0* end;             // 08
    Item13627d0* capacityEnd;     // 10
    std::size_t  count;           // 18
    Item13627d0  inlineItems[1];  // 20
};
static_assert(offsetof(ItemList13627d0, count) == 0x18, "ItemList13627d0::count offset");
static_assert(offsetof(ItemList13627d0, inlineItems) == 0x20, "ItemList13627d0::inlineItems offset");

// What the first constructor sends.
struct Input13627d0
{
    const char*     unk00;  // 00; the middle part of the path
    ItemList13627d0 unk08;  // 08; the items in the body
};
static_assert(offsetof(Input13627d0, unk08) == 0x08, "Input13627d0::unk08 offset");

// What the second constructor sends.
struct Input13629a0
{
    const char*     unk00;  // 00; the middle part of the path
    ItemList13627d0 unk08;  // 08; the items in the body
};
static_assert(offsetof(Input13629a0, unk08) == 0x08, "Input13629a0::unk08 offset");

// A web request with a JSON body that lists items.
class JsonRequest13627d0 : public WebRequest<Reply1362720>
{
public:
    // The two differ in the first part of the path.
    JsonRequest13627d0(std::shared_ptr<Holder1305930> a_source, const Input13627d0& a_input,
        RequestCallback<Reply1362720>&& a_callback);  // compared: 0x13627d0
    JsonRequest13627d0(std::shared_ptr<Holder1305930> a_source, const Input13629a0& a_input,
        RequestCallback<Reply1362720>&& a_callback);  // compared: 0x13629a0
    ~JsonRequest13627d0() override;

    // guess: writes the items to the body as a JSON list.
    void WriteItems1362c90(const ItemView13627d0& a_items);  // callee at 0x1362c90
};
static_assert(sizeof(JsonRequest13627d0) == 0x23040, "JsonRequest13627d0 size");
