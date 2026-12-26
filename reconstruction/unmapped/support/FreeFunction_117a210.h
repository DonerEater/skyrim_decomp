// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function117a210, ScopedMemCtx_117a210, Item_117a210, Pool_117a210, Registry_117a210, Manager_117a210, Owner_117a210, g_memCtx_117a210_tls_0x768, g_half_117a210, g_scale28_117a210, g_mgr_117a210, g_pool_117a210, g_poll_117a210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_117a210_tls_0x768;

struct ScopedMemCtx_117a210
{
    // Saves the current thread memory-context tag and switches to a_tag.
    ScopedMemCtx_117a210(std::uint32_t a_tag) :
        prev(g_memCtx_117a210_tls_0x768)
    {
        g_memCtx_117a210_tls_0x768 = a_tag;
    }

    // Restores the saved thread memory-context tag.
    ~ScopedMemCtx_117a210()
    {
        g_memCtx_117a210_tls_0x768 = prev;
    }

    std::uint32_t prev;  // 00
};

struct Item_117a210;

struct Pool_117a210
{
    Item_117a210* AddEntry(
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        float         a_x,
        float         a_y,
        float         a_z,
        std::uint32_t a_arg6);  // 0x1172c40
};

struct Registry_117a210
{
    void Register(Item_117a210* a_item);  // 0x116eca0

    std::uint64_t unk00;  // 00
};

struct Manager_117a210
{
    std::uint8_t     unk00[0xB8];  // 00
    Registry_117a210 subB8;        // B8
};
static_assert(offsetof(Manager_117a210, subB8) == 0xB8, "Manager_117a210::subB8 offset");

struct Owner_117a210
{
    std::uint32_t unk00;    // 00
    float         centerX;  // 04
    float         centerY;  // 08
    float         minX;     // 0C
    float         minY;     // 10
    float         maxX;     // 14
    float         maxY;     // 18
    std::uint32_t unk1C;    // 1C
    std::uint64_t unk20;    // 20
    float         span28;   // 28
    std::int32_t  count2C;  // 2C
};
static_assert(offsetof(Owner_117a210, centerX) == 0x04, "Owner_117a210::centerX offset");
static_assert(offsetof(Owner_117a210, minX) == 0x0C, "Owner_117a210::minX offset");
static_assert(offsetof(Owner_117a210, maxY) == 0x18, "Owner_117a210::maxY offset");
static_assert(offsetof(Owner_117a210, span28) == 0x28, "Owner_117a210::span28 offset");
static_assert(offsetof(Owner_117a210, count2C) == 0x2C, "Owner_117a210::count2C offset");

extern const float    g_half_117a210;            // 0x1b5be14
extern const float    g_scale28_117a210;         // 0x1a9c040
extern Manager_117a210* g_mgr_117a210;           // 0x21a05c8
extern Pool_117a210*    g_pool_117a210;          // 0x3210e30
extern std::int32_t (*g_poll_117a210)(int a_flag);  // 0x17c8868

void Function117a210(Owner_117a210* a_self, float a_minX, float a_minY, float a_maxX, float a_maxY);  // compared: 0x117a210
