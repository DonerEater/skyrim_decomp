// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Val_4f3a10, Elem_4f3a10, Array_4f3a10, BaseStore_4f3a10, DerivedStore_4f3a10, Self_4f3a10, capacity00, isLocal, raw00, heap, local, data08, size78, arr08, GrowSlot, SetElem, Push, Grow_4f3a10, PlaceElem_4f3a10, Function4f3a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Val_4f3a10
{
    std::uint8_t unk00[0x30];

    Val_4f3a10(const Val_4f3a10& a_other);
    ~Val_4f3a10();
};

static_assert(sizeof(Val_4f3a10) == 0x30, "layout");

struct Elem_4f3a10
{
    std::uint8_t unk00[0x38];
};

static_assert(sizeof(Elem_4f3a10) == 0x38, "layout");

struct BaseStore_4f3a10
{
    virtual ~BaseStore_4f3a10() {}
};

struct Array_4f3a10;

struct DerivedStore_4f3a10 : BaseStore_4f3a10
{
    Array_4f3a10* arr08;

    explicit DerivedStore_4f3a10(Array_4f3a10* a_arr) : arr08(a_arr) {}
    ~DerivedStore_4f3a10() override {}
};

static_assert(offsetof(DerivedStore_4f3a10, arr08) == 0x08, "layout");

std::uint32_t Grow_4f3a10(
    std::uint32_t* a_size,
    BaseStore_4f3a10* a_store,
    std::uint32_t a_capacity,
    std::uint32_t a_elemSize);
void PlaceElem_4f3a10(Elem_4f3a10* a_slot, const Val_4f3a10* a_val);

struct Array_4f3a10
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
        Elem_4f3a10* heap;
        Elem_4f3a10 local[2];
    } data08;
    std::uint32_t size78;

    // Requests a new element slot via Grow_4f3a10 using a temporary DerivedStore_4f3a10.
    std::uint32_t GrowSlot()
    {
        DerivedStore_4f3a10 store(this);
        return Grow_4f3a10(&size78, &store, capacity00, sizeof(Elem_4f3a10));
    }

    // Initializes element a_idx with a_val.
    void SetElem(std::uint32_t a_idx, Val_4f3a10 a_val)
    {
        Elem_4f3a10* const elems = (raw00 < 0) ? data08.local : data08.heap;
        PlaceElem_4f3a10(&elems[a_idx], &a_val);
    }

    // Appends a_val into the small-buffer array and returns the inserted index or 0xFFFFFFFFu.
    std::uint32_t Push(Val_4f3a10 a_val)
    {
        const std::uint32_t idx = GrowSlot();
        if (idx != 0xFFFFFFFFu) {
            SetElem(idx, a_val);
        }
        return idx;
    }
};

static_assert(offsetof(Array_4f3a10, data08) == 0x08, "layout");
static_assert(offsetof(Array_4f3a10, size78) == 0x78, "layout");

struct Self_4f3a10
{
    std::uint8_t unk00[0x08];
    Array_4f3a10 arr08;
};

static_assert(offsetof(Self_4f3a10, arr08) == 0x08, "layout");

std::uint32_t Function4f3a10(Self_4f3a10* a_self, const Val_4f3a10& a_val);
