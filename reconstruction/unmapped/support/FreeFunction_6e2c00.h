// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e2c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemManager_6e2c00
{
public:
    void  SetUpOnce(std::uint32_t* a_state);                                     // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);   // callee at 0xcde250

    // Initializes the memory manager singleton on first use and returns it.
    static inline MemManager_6e2c00& Instance()
    {
        if (g_memState_6e2c00 != 2) {
            g_memMgr_6e2c00.SetUpOnce(&g_memState_6e2c00);
        }
        return g_memMgr_6e2c00;
    }

    static MemManager_6e2c00 g_memMgr_6e2c00;    // global at 0x369a810
    static std::uint32_t     g_memState_6e2c00;  // global at 0x369ac98
};

struct Elem_6e2c00
{
    // Allocates an array of elements through the global memory manager.
    static inline void* operator new[](std::size_t a_size)
    {
        return MemManager_6e2c00::Instance().Allocate(a_size, 0, false);
    }

    float value00;  // 00
};
static_assert(sizeof(Elem_6e2c00) == 0x4, "Elem_6e2c00 size");

struct FixedStr_6e2c00
{
    void          CopyFrom(const FixedStr_6e2c00* a_other);  // callee at 0xeb11e0
    std::uint32_t GetLength() const;                         // callee at 0xeb1380

    const char* data00;  // 00
};

struct Item_6e2c00
{
    void Clear();  // callee at 0x6e3430

    FixedStr_6e2c00 name00;  // 00
    Elem_6e2c00*    data08;  // 08
};
static_assert(offsetof(Item_6e2c00, data08) == 0x8, "Item_6e2c00::data08 offset");

void Function6e2c00(Item_6e2c00* a_self, const Item_6e2c00* a_src);  // compared: 0x6e2c00
