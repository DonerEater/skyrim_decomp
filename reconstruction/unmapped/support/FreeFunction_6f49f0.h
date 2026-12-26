// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor_6f49f0, Entry_6f49f0, ArrayAllocator_6f49f0, ArrayBase_6f49f0, EntryArray_6f49f0, OwnerData_6f49f0, Manager_6f49f0, g_player_6f49f0, Function6f49f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_6f49f0
{
    bool Check_6754b0();  // callee at 0x6754b0
};

struct Entry_6f49f0
{
    std::uint32_t val00;  // 00
    std::uint32_t val04;  // 04
    void*         ptr08;  // 08
    void*         ptr10;  // 10
};
static_assert(sizeof(Entry_6f49f0) == 0x18, "Entry_6f49f0 size");

struct ArrayAllocator_6f49f0
{
    Entry_6f49f0** data00;      // 00
    std::uint32_t  capacity08;  // 08
    std::uint32_t  unk0C;       // 0C
};

struct ArrayBase_6f49f0
{
    void MoveElements_ce0980(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

struct EntryArray_6f49f0 : ArrayAllocator_6f49f0, ArrayBase_6f49f0
{
    // Returns the number of elements in the array.
    std::uint32_t Size() const { return size; }

    // Clears the array size if storage is allocated.
    void Clear()
    {
        if (data00) {
            size = 0u;
        }
    }

    // Removes a_count elements starting at a_pos while preserving element order.
    void EraseOrdered(std::uint32_t a_pos, std::uint32_t a_count = 1u)
    {
        if (a_count == size) {
            Clear();
            return;
        }
        MoveElements_ce0980(data00, a_pos, a_pos + a_count, size - a_pos - a_count, sizeof(Entry_6f49f0*));
        size -= a_count;
    }
};
static_assert(sizeof(EntryArray_6f49f0) == 0x18, "EntryArray_6f49f0 size");

struct OwnerData_6f49f0
{
    std::uint64_t    unk00[0x48];  // 000
    EntryArray_6f49f0 queue240;    // 240
};
static_assert(offsetof(OwnerData_6f49f0, queue240) == 0x240, "OwnerData_6f49f0::queue240 offset");

struct Manager_6f49f0
{
    void DispatchA_6e9d90(Actor_6f49f0* a_actor, void* a_ptr0, void* a_ptr1, bool a_b0, bool a_b1, bool a_b2, bool a_b3);  // callee at 0x6e9d90
    void DispatchB_6f45c0(Actor_6f49f0* a_actor, std::uint32_t a_val0, std::uint32_t a_val1, void* a_player, void* a_arg4, bool a_b0, bool a_b1, bool a_b2, bool a_b3);  // callee at 0x6f45c0

    std::uint64_t    unk00;   // 00
    std::uint64_t    unk08;   // 08
    OwnerData_6f49f0* data10;  // 10
};
static_assert(offsetof(Manager_6f49f0, data10) == 0x10, "Manager_6f49f0::data10 offset");

extern void* g_player_6f49f0;  // data at 0x3230778

void Function6f49f0(Manager_6f49f0* a_self, Actor_6f49f0* a_actor);  // compared: 0x6f49f0
