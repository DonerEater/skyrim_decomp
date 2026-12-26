// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functione42610, RefObj_e42610, RefPtr_e42610, Item_e42610, ItemArray_e42610, Resize_e42610, Resize, refCount, ptr, field00, field08, ref, data, size, a_other, a_field00, a_field08, a_ref, a_array, a_newSize, a_self, a_index, a_value, oldSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct RefObj_e42610
{
    std::uint32_t refCount;  // 00
};

struct RefPtr_e42610
{
    RefPtr_e42610() : ptr(nullptr) {}

    RefPtr_e42610(const RefPtr_e42610& a_other)
    {
        if (a_other.ptr != nullptr) {
            ++a_other.ptr->refCount;
        }
        ptr = a_other.ptr;
    }

    RefObj_e42610* ptr;  // 00
};

struct Item_e42610
{
    Item_e42610() : field00(0), field08(0), ref() {}

    Item_e42610(std::size_t a_field00, std::size_t a_field08, const RefPtr_e42610& a_ref) :
        field00(a_field00),
        field08(a_field08),
        ref(a_ref)
    {
    }

    std::size_t   field00;  // 00
    std::size_t   field08;  // 08
    RefPtr_e42610 ref;      // 10
};
static_assert(sizeof(Item_e42610) == 0x18, "Item_e42610 size");

struct ItemArray_e42610;
void Resize_e42610(ItemArray_e42610* a_self, const void* a_array, std::size_t a_newSize);  // callee at 0xe44ee0

struct ItemArray_e42610
{
    void Resize(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        Resize_e42610(this, this, a_newSize);
        if (a_newSize > oldSize) {
            new (data + oldSize) Item_e42610();
        }
    }

    Item_e42610* data;  // 00
    std::size_t  size;  // 08
};
static_assert(sizeof(ItemArray_e42610) == 0x10, "ItemArray_e42610 size");

void Functione42610(ItemArray_e42610* a_self, std::size_t a_index, const Item_e42610& a_value);  // compared: 0xe42610
