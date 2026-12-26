// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExecuteTag_df8730, TagArray_df8730, Owner_df8730: STANDIN GUESS(low)
// Reserve, ResizeNoConstruct, Clear, Functiondf8730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExecuteTag_df8730
{
public:
    virtual ~ExecuteTag_df8730() {}
};

struct TagArray_df8730
{
    void Reserve(const void* a_heapOwner, std::size_t a_capacity);  // external: 0xd2d810

    void ResizeNoConstruct(std::size_t a_size)
    {
        if (a_size < size) {
            if (a_size < (capacity >> 1)) {
                Reserve(this, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(this, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    void Clear()
    {
        ResizeNoConstruct(0);
    }

    ExecuteTag_df8730** data;      // 00
    std::size_t         size;      // 08
    std::size_t         capacity;  // 10
};
static_assert(sizeof(TagArray_df8730) == 0x18, "TagArray_df8730 size");

struct Owner_df8730
{
    std::uint8_t    unk00[0x3A0];  // 000
    TagArray_df8730 tags3A0;       // 3A0
    TagArray_df8730 tags3B8;       // 3B8
    TagArray_df8730 tags3D0;       // 3D0
};
static_assert(offsetof(Owner_df8730, tags3A0) == 0x3A0, "Owner_df8730::tags3A0 offset");
static_assert(offsetof(Owner_df8730, tags3B8) == 0x3B8, "Owner_df8730::tags3B8 offset");
static_assert(offsetof(Owner_df8730, tags3D0) == 0x3D0, "Owner_df8730::tags3D0 offset");

void Functiondf8730(Owner_df8730* a_self);  // compared: 0xdf8730
