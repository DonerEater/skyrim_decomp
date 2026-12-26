// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// RefObj_af81c0, Entry_af81c0, Array_af81c0, MemRouter_af81c0, HkpObj_af81c0, PushEntry, ReserveMore_af81c0, g_memRouter_af81c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_af81c0
{
    void AddReference();

    std::uint64_t unk00;  // 00
};

struct Entry_af81c0
{
    std::int64_t   unk00;  // 00
    void*          unk08;  // 08
    std::int64_t   unk10;  // 10
    void*          unk18;  // 18
    RefObj_af81c0* objA;   // 20
    RefObj_af81c0* objB;   // 28
    std::int32_t   valA;   // 30
    std::int32_t   valB;   // 34
    void*          unk38;  // 38
    std::int32_t   unk40;  // 40
    std::uint32_t  unk44;  // 44
};

struct Array_af81c0
{
    Entry_af81c0* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

struct MemRouter_af81c0
{
    std::uint64_t unk00;  // 00
};

extern MemRouter_af81c0 g_memRouter_af81c0;

void ReserveMore_af81c0(MemRouter_af81c0* a_router, void* a_array, std::int32_t a_elemSize);

struct HkpObj_af81c0
{
    Entry_af81c0* PushEntry(
        std::int32_t   a_valA,
        std::int32_t   a_valB,
        RefObj_af81c0* a_objA,
        RefObj_af81c0* a_objB,
        Array_af81c0&  a_array);

    std::uint64_t unk00;  // 00
};
