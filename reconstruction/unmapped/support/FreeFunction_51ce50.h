// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MemMgr_51ce50, MemMgr_51ce50::Init, MemMgr_51ce50::Alloc, g_memInit_51ce50, g_memMgr_51ce50, CopyMem_51ce50, Data_51ce50, Data_51ce50::buf00, Data_51ce50::ptr08, Data_51ce50::inline08, Data_51ce50::count10, Data_51ce50::unk14, Data_51ce50::AllocBuf, Holder_51ce50, Holder_51ce50::ptr, a_flag, a_size, a_align, a_aligned, a_dst, a_dstSize, a_src, a_srcSize, a_count, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_51ce50
{
    void  Init(std::uint32_t* a_flag);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern std::uint32_t g_memInit_51ce50;
extern MemMgr_51ce50 g_memMgr_51ce50;

void CopyMem_51ce50(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_srcSize);

struct Data_51ce50
{
    std::uint32_t* buf00;  // 00
    union
    {
        std::uint32_t* ptr08;     // 08
        std::uint32_t  inline08;  // 08
    };
    std::uint32_t count10;  // 10
    std::uint32_t unk14;    // 14

    static void* operator new(std::size_t a_size)
    {
        if (g_memInit_51ce50 != 2) {
            g_memMgr_51ce50.Init(&g_memInit_51ce50);
        }
        return g_memMgr_51ce50.Alloc(a_size, 0, false);
    }

    void AllocBuf(std::uint32_t a_count);

    Data_51ce50(const Data_51ce50& a_other)
    {
        const std::uint32_t n = a_other.count10;
        count10 = n;
        if (n > 1) {
            AllocBuf(n);
            ptr08 = buf00;
            const std::uint32_t bytes = count10 * 4;
            CopyMem_51ce50(buf00, bytes, a_other.ptr08, bytes);
        } else {
            inline08 = a_other.inline08;
        }
    }
};
static_assert(sizeof(Data_51ce50) == 0x18, "Data_51ce50 size");
static_assert(offsetof(Data_51ce50, count10) == 0x10, "Data_51ce50::count10 offset");

struct Holder_51ce50
{
    Data_51ce50* ptr;  // 00

    explicit Holder_51ce50(const Holder_51ce50* a_src);  // compared: 0x51ce50
};
