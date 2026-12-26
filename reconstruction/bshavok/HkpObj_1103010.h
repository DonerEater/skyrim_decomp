// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_1103010, Alloc_1103010, g_alloc_1103010, PtrArray_1103010, ReserveMore_1103010, SubObj_1103010, SubEntry_1103010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_1103010
{
    std::uint64_t unk00;
};

extern Alloc_1103010 g_alloc_1103010;

struct PtrArray_1103010;

// Grows the backing pointer array storage (out of line).
void ReserveMore_1103010(Alloc_1103010* alloc, PtrArray_1103010* array, std::int32_t elemSize);

struct PtrArray_1103010
{
    // Appends value to the array, reserving space if full.
    inline void PushBack(void* value)
    {
        if (size == (capacityAndFlags & 0x3fffffff)) {
            ReserveMore_1103010(&g_alloc_1103010, this, static_cast<std::int32_t>(sizeof(void*)));
        }
        data[size] = value;
        ++size;
    }

    void** data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct SubObj_1103010
{
    virtual void Slot00();
    virtual std::int32_t GetCount() const;
};

struct SubEntry_1103010
{
    void* ptr;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(SubEntry_1103010) == 0x20, "SubEntry_1103010 is 0x20 bytes");

struct HkpObj_1103010
{
    // Appends child pointers to outChildren according to the node kind.
    void CollectChildren(PtrArray_1103010& outChildren);

    std::uint8_t unk00[0x18];
    std::uint32_t kind;
    std::uint32_t unk1c;
    SubObj_1103010 subObj;
    void* ptr28;
    union
    {
        void* ptr30;
        SubEntry_1103010* entries;
    };
};
static_assert(offsetof(HkpObj_1103010, kind) == 0x18, "kind at 0x18");
static_assert(offsetof(HkpObj_1103010, subObj) == 0x20, "subObj at 0x20");
static_assert(offsetof(HkpObj_1103010, ptr28) == 0x28, "ptr28 at 0x28");
static_assert(offsetof(HkpObj_1103010, ptr30) == 0x30, "ptr30 at 0x30");
