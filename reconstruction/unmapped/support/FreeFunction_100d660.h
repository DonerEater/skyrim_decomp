// Source exposure: binary-analysis (the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr100d660, Buffer100d660, Shape100d660, g_memMgr_100d660, g_memMgrState_100d660, InitMemMgr_100d660, FreeMem_100d660, ReleaseBuffer_100d660, Function100d660, VFunc00, VFunc01, Release, vertexBuffer00, indexBuffer08, unk10, refCount20, unk24, rawIndexData30, a_unused, a_shape, a_ptr, a_state, a_aligned: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemMgr100d660
{
    void InitMemMgr_100d660(std::uint32_t* a_state);    // callee at 0xcde810
    void FreeMem_100d660(void* a_ptr, bool a_aligned);  // callee at 0xcde6a0

    // Frees an unaligned block via the memory manager after ensuring initialization.
    // noexcept: the target's exception data has a terminate state covering this call.
    void ReleaseBuffer_100d660(void* a_ptr, std::uint32_t* a_state) noexcept
    {
        if (*a_state != 2u) {
            InitMemMgr_100d660(a_state);
        }
        FreeMem_100d660(a_ptr, false);
    }
};

extern MemMgr100d660 g_memMgr_100d660;       // data at 0x369a810
extern std::uint32_t g_memMgrState_100d660;  // data at 0x369ac98

class Buffer100d660
{
public:
    virtual void VFunc00();  // 00
    virtual void VFunc01();  // 08
    virtual void Release();  // 10
};

struct Shape100d660
{
    Buffer100d660* vertexBuffer00;  // 00
    Buffer100d660* indexBuffer08;   // 08
    std::uint8_t   unk10[0x10];     // 10
    long           refCount20;      // 20
    std::uint8_t   unk24[0x0C];     // 24
    void*          rawIndexData30;  // 30
};
static_assert(offsetof(Shape100d660, indexBuffer08) == 0x08, "Shape100d660::indexBuffer08 offset");
static_assert(offsetof(Shape100d660, refCount20) == 0x20, "Shape100d660::refCount20 offset");
static_assert(offsetof(Shape100d660, rawIndexData30) == 0x30, "Shape100d660::rawIndexData30 offset");
static_assert(sizeof(Shape100d660) == 0x38, "Shape100d660 size");

void Function100d660(void* a_unused, Shape100d660* a_shape);  // compared: 0x100d660
