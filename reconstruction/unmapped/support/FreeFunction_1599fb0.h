// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FixedStr_1599fb0, FixedStr_1599fb0::raw, BaseFunctor_1599fb0, AllocFunctor_1599fb0, AllocFunctor_1599fb0::storage, StrArray_1599fb0, StrArray_1599fb0::data, StrArray_1599fb0::capacity, StrArray_1599fb0::unk0C, StrArray_1599fb0::size, StrArray_1599fb0::GrowRaw, g_array_1599fb0, Function1599fb0, a_str, a_other, a_storage, a_sizePtr, a_functor, a_cap, a_elemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_1599fb0
{
    const char* raw;  // 00

    explicit FixedStr_1599fb0(const char* a_str);
    FixedStr_1599fb0(const FixedStr_1599fb0& a_other);
    ~FixedStr_1599fb0();
};
static_assert(sizeof(FixedStr_1599fb0) == 0x08, "FixedStr_1599fb0 size");

struct BaseFunctor_1599fb0
{
    virtual ~BaseFunctor_1599fb0() {}
};

struct AllocFunctor_1599fb0 : BaseFunctor_1599fb0
{
    void* storage;  // 08

    explicit AllocFunctor_1599fb0(void* a_storage) : storage(a_storage) {}
    ~AllocFunctor_1599fb0() override {}
};
static_assert(sizeof(AllocFunctor_1599fb0) == 0x10, "AllocFunctor_1599fb0 size");

struct StrArray_1599fb0
{
    FixedStr_1599fb0* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10

    static std::uint32_t GrowRaw(
        std::uint32_t*      a_sizePtr,
        BaseFunctor_1599fb0* a_functor,
        std::uint32_t       a_cap,
        std::uint32_t       a_elemSize);
};
static_assert(offsetof(StrArray_1599fb0, capacity) == 0x08, "StrArray_1599fb0::capacity offset");
static_assert(offsetof(StrArray_1599fb0, size) == 0x10, "StrArray_1599fb0::size offset");

extern StrArray_1599fb0 g_array_1599fb0;

void Function1599fb0(const char* a_str);  // compared: 0x1599fb0
