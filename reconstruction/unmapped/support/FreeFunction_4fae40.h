// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_4fae40, Elem_4fae40, BaseStore_4fae40, Array_4fae40, DerivedStore_4fae40, Self_4fae40, x, y, z, arr08, capacity00, isLocal, raw00, heap, local, data08, size78, GrowSlot, SetElem, Push, Grow_4fae40, PlaceElem_4fae40, Function4fae40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_4fae40
{
    float x;
    float y;
    float z;

    Vec3_4fae40(const Vec3_4fae40& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
};

static_assert(sizeof(Vec3_4fae40) == 0x0C, "layout");

struct Elem_4fae40
{
    std::uint8_t unk00[0x38];
};

static_assert(sizeof(Elem_4fae40) == 0x38, "layout");

struct BaseStore_4fae40
{
    virtual ~BaseStore_4fae40() {}
};

struct Array_4fae40;

struct DerivedStore_4fae40 : BaseStore_4fae40
{
    Array_4fae40* arr08;

    explicit DerivedStore_4fae40(Array_4fae40* a_arr) : arr08(a_arr) {}
    ~DerivedStore_4fae40() override {}
};

static_assert(offsetof(DerivedStore_4fae40, arr08) == 0x08, "layout");

std::uint32_t Grow_4fae40(
    std::uint32_t* a_size,
    BaseStore_4fae40* a_store,
    std::uint32_t a_capacity,
    std::uint32_t a_elemSize);
void PlaceElem_4fae40(Elem_4fae40* a_slot, const Vec3_4fae40& a_pos, void* a_arg3);

struct Array_4fae40
{
    union
    {
        struct
        {
            std::uint32_t capacity00 : 31;
            std::uint32_t isLocal : 1;
        };
        std::int32_t raw00;
    };
    std::uint32_t unk04;
    union
    {
        Elem_4fae40* heap;
        Elem_4fae40 local[2];
    } data08;
    std::uint32_t size78;

    // Requests a new element slot via Grow_4fae40 using a temporary DerivedStore_4fae40.
    std::uint32_t GrowSlot()
    {
        DerivedStore_4fae40 store(this);
        return Grow_4fae40(&size78, &store, capacity00, sizeof(Elem_4fae40));
    }

    // Initializes element a_idx with a_pos and a_arg3.
    void SetElem(std::uint32_t a_idx, Vec3_4fae40 a_pos, void* a_arg3)
    {
        Elem_4fae40* const elems = (raw00 < 0) ? data08.local : data08.heap;
        PlaceElem_4fae40(&elems[a_idx], a_pos, a_arg3);
    }

    // Appends a_pos and a_arg3 into the small-buffer array and returns the inserted index or 0xFFFFFFFFu.
    std::uint32_t Push(Vec3_4fae40 a_pos, void* a_arg3)
    {
        const std::uint32_t idx = GrowSlot();
        if (idx != 0xFFFFFFFFu) {
            SetElem(idx, a_pos, a_arg3);
        }
        return idx;
    }
};

static_assert(offsetof(Array_4fae40, data08) == 0x08, "layout");
static_assert(offsetof(Array_4fae40, size78) == 0x78, "layout");

struct Self_4fae40
{
    std::uint8_t unk00[0x08];
    Array_4fae40 arr08;
};

static_assert(offsetof(Self_4fae40, arr08) == 0x08, "layout");

std::uint32_t Function4fae40(Self_4fae40* a_self, const Vec3_4fae40& a_pos, void* a_arg3);
