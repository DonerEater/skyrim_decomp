// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_cfcea0, StringData_cfcea0, Allocator_cfcea0, g_emptyString_cfcea0, Alloc, length, refCount, data, storage, allocator, a_alloc, a_str, a_len, a_size, a_align, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringData_cfcea0
{
    std::size_t length;    // 00
    long        refCount;  // 08
    char        data[4];   // 0C
};
static_assert(offsetof(StringData_cfcea0, refCount) == 0x08, "refCount offset");
static_assert(offsetof(StringData_cfcea0, data) == 0x0C, "data offset");

extern StringData_cfcea0 g_emptyString_cfcea0;

class Allocator_cfcea0
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);
};

// Stand-in ref-counted string constructor view.
class HavokObj_cfcea0
{
public:
    HavokObj_cfcea0(Allocator_cfcea0* a_alloc, const char* a_str, std::size_t a_len);

    std::uintptr_t    storage;    // 00
    Allocator_cfcea0* allocator;  // 08
};
static_assert(offsetof(HavokObj_cfcea0, storage) == 0x00, "storage offset");
static_assert(offsetof(HavokObj_cfcea0, allocator) == 0x08, "allocator offset");
