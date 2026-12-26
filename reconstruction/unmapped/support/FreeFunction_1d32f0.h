// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemManager_1d32f0, Child_1d32f0, Entry_1d32f0, List_1d32f0, Owner_1d32f0, g_memState_1d32f0, g_memManager_1d32f0, AllocateItems_1d2fc0, FreeItems_1d32f0, Function1d32f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemManager_1d32f0 {
    void Init(std::uint32_t* state);
    void Deallocate(void* ptr, bool aligned);
};

extern std::uint32_t g_memState_1d32f0;
extern MemManager_1d32f0 g_memManager_1d32f0;

// noexcept: the target's exception data has a terminate state covering this deallocation helper
inline void FreeItems_1d32f0(void* ptr) noexcept
{
    if (g_memState_1d32f0 != 2u) {
        g_memManager_1d32f0.Init(&g_memState_1d32f0);
    }
    g_memManager_1d32f0.Deallocate(ptr, false);
}

struct Child_1d32f0 {
    virtual ~Child_1d32f0();
};

struct Entry_1d32f0 {
    ~Entry_1d32f0()
    {
        delete child20;
    }

    std::uint8_t unk00[0x20];
    Child_1d32f0* child20;
};
static_assert(sizeof(Entry_1d32f0) == 0x28, "Entry_1d32f0 size");
static_assert(offsetof(Entry_1d32f0, child20) == 0x20, "Entry_1d32f0 child20 offset");

struct List_1d32f0 {
    std::uint32_t unk00;
    std::uint8_t count04;
    Entry_1d32f0** items08;
};
static_assert(offsetof(List_1d32f0, count04) == 0x04, "List_1d32f0 count04 offset");
static_assert(offsetof(List_1d32f0, items08) == 0x08, "List_1d32f0 items08 offset");

struct Owner_1d32f0 {
    std::uint64_t unk00;
    List_1d32f0* list08;
};
static_assert(offsetof(Owner_1d32f0, list08) == 0x08, "Owner_1d32f0 list08 offset");

Entry_1d32f0** AllocateItems_1d2fc0(Owner_1d32f0* self, std::uint8_t count);

void Function1d32f0(Owner_1d32f0* self, std::uint32_t removeIndex);  // compared: 0x1d32f0
