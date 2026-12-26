// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source_4a5a30, Handle_4a5a30, Obj00_4a5a30, Obj08_4a5a30, Context_4a5a30, RefObj_4a5a30, gNullHandle_4a5a30, CreateRefHandle_4a5a30, value, GetHandle6, LookupExtra, GetHandle5, obj00, obj08, unk00, refCount28, kind, unk01, id08, ptr08, Resolve: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t gNullHandle_4a5a30;

struct Handle_4a5a30
{
    Handle_4a5a30() : value(gNullHandle_4a5a30) {}

    std::uint32_t value;  // 0x00
};
static_assert(sizeof(Handle_4a5a30) == 0x04, "Handle_4a5a30 size");

struct RefObj_4a5a30
{
    std::uint8_t  unk00[0x28];  // 0x00
    std::uint32_t refCount28;   // 0x28
};
static_assert(offsetof(RefObj_4a5a30, refCount28) == 0x28, "refCount28 offset");

struct Obj00_4a5a30
{
    Handle_4a5a30 GetHandle6();
    RefObj_4a5a30* LookupExtra(void* key);
};

struct Obj08_4a5a30
{
    Handle_4a5a30 GetHandle5(std::uint32_t id);
};

struct Context_4a5a30
{
    Obj00_4a5a30* obj00;  // 0x00
    Obj08_4a5a30* obj08;  // 0x08
};
static_assert(offsetof(Context_4a5a30, obj08) == 0x08, "obj08 offset");

void CreateRefHandle_4a5a30(std::uint32_t* out, RefObj_4a5a30* obj);

struct Source_4a5a30
{
    std::uint8_t kind;        // 0x00
    std::uint8_t unk01[0x7];  // 0x01
    union
    {
        std::uint32_t id08;   // 0x08
        void*         ptr08;  // 0x08
    };

    Handle_4a5a30 Resolve(const Context_4a5a30* ctx) const;
};
static_assert(offsetof(Source_4a5a30, id08) == 0x08, "id08 offset");
