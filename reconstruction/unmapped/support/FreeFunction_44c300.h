// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_44c300, MemMgr_44c300, Self_44c300, items00, data08, count10, flag12, g_memMgr_44c300, g_memState_44c300, InitMemMgr_44c300, ReleaseBlock_44c300, FreeMem_44c300, Function44c300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_44c300
{
    virtual ~Item_44c300() = 0;
};

struct MemMgr_44c300
{
    std::uint8_t unk00[0x08];
};

struct Self_44c300
{
    Item_44c300** items00;
    void* data08;
    std::uint16_t count10;
    std::uint8_t flag12;
};

static_assert(offsetof(Self_44c300, data08) == 0x08, "layout");
static_assert(offsetof(Self_44c300, count10) == 0x10, "layout");
static_assert(offsetof(Self_44c300, flag12) == 0x12, "layout");

extern MemMgr_44c300 g_memMgr_44c300;
extern std::uint32_t g_memState_44c300;

void InitMemMgr_44c300(MemMgr_44c300* a_mgr, std::uint32_t* a_state);
void ReleaseBlock_44c300(MemMgr_44c300* a_mgr, void* a_ptr, bool a_aligned);

// Initializes the memory manager singleton if needed and releases a_ptr; noexcept matches the target __std_terminate unwind state.
inline void FreeMem_44c300(void* a_ptr) noexcept
{
    if (g_memState_44c300 != 2u) {
        InitMemMgr_44c300(&g_memMgr_44c300, &g_memState_44c300);
    }
    ReleaseBlock_44c300(&g_memMgr_44c300, a_ptr, false);
}

void Function44c300(Self_44c300* a_self);
