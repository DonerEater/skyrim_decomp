// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVector1390c40, Vector1390c40, Slot1390c40, Allocator1390c40, g_allocator3356368_1390c40, RunLocal1390c40, DestroyHeap1390c40, DestroySlots1390c40, unk00, vec, count, first, last, end, acquire, release, a_size, a_self, a_unused, a_first, a_last, a_memory: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot1390c40
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Slot1390c40) == 0x20, "Slot1390c40 size");

struct Allocator1390c40
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern Allocator1390c40 g_allocator3356368_1390c40;

void RunLocal1390c40(void* a_self);
// noexcept: target 0x1390c40 has a terminate state in unwind data.
void DestroyHeap1390c40(void* a_self) noexcept;
void DestroySlots1390c40(void* a_unused, Slot1390c40* a_first, Slot1390c40* a_last);

struct Vector1390c40
{
    ~Vector1390c40()
    {
        if (first) {
            DestroySlots1390c40(this, first, last);
            if (g_allocator3356368_1390c40.acquire && g_allocator3356368_1390c40.release) {
                g_allocator3356368_1390c40.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    Slot1390c40* first;  // 00
    Slot1390c40* last;   // 08
    Slot1390c40* end;    // 10
};

class FixedVector1390c40
{
public:
    ~FixedVector1390c40();  // compared: 0x1390c40

    Vector1390c40 vec;    // 00
    std::size_t   count;  // 18
};
static_assert(offsetof(FixedVector1390c40, count) == 0x18, "FixedVector1390c40::count offset");
static_assert(sizeof(FixedVector1390c40) == 0x20, "FixedVector1390c40 size");
