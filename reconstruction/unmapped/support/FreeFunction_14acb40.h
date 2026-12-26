// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScrapHeap_14acb40, MemManager_14acb40, InnerBase_14acb40, SubObj_14acb40, Entry_14acb40, g_memMgr_14acb40, g_memMgrState_14acb40, GetThreadScrapHeap_14acb40, Function14acb40, Allocate_cdf660, Init_cde810, GetThreadScrapHeap_cdd7e0, unk00, field04, field08, field0C, inner10, heap08, ptr10, sub08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapHeap_14acb40
{
    void* Allocate_cdf660(std::size_t a_size, std::size_t a_alignment);  // callee: 0xcdf660
};

struct MemManager_14acb40
{
    void               Init_cde810(std::uint32_t* a_state);               // callee: 0xcde810
    ScrapHeap_14acb40* GetThreadScrapHeap_cdd7e0(bool a_flag);            // callee: 0xcdd7e0
};

extern MemManager_14acb40 g_memMgr_14acb40;
extern std::uint32_t      g_memMgrState_14acb40;

inline ScrapHeap_14acb40* GetThreadScrapHeap_14acb40()
{
    if (g_memMgrState_14acb40 != 2) {
        g_memMgr_14acb40.Init_cde810(&g_memMgrState_14acb40);
    }
    return g_memMgr_14acb40.GetThreadScrapHeap_cdd7e0(false);
}

struct InnerBase_14acb40
{
    InnerBase_14acb40()
        : heap08(GetThreadScrapHeap_14acb40())
        , ptr10(nullptr)
    {}

    virtual ~InnerBase_14acb40();

    ScrapHeap_14acb40* heap08;
    void*              ptr10;
};
static_assert(offsetof(InnerBase_14acb40, heap08) == 0x08, "InnerBase_14acb40::heap08");
static_assert(offsetof(InnerBase_14acb40, ptr10) == 0x10, "InnerBase_14acb40::ptr10");
static_assert(sizeof(InnerBase_14acb40) == 0x18, "InnerBase_14acb40 size");

struct SubObj_14acb40
{
    SubObj_14acb40()
        : field04(0)
        , field08(0)
        , field0C(0)
        , inner10()
    {}

    std::uint32_t     unk00;
    std::uint32_t     field04;
    std::uint32_t     field08;
    std::uint32_t     field0C;
    InnerBase_14acb40 inner10;
};
static_assert(offsetof(SubObj_14acb40, field04) == 0x04, "SubObj_14acb40::field04");
static_assert(offsetof(SubObj_14acb40, field08) == 0x08, "SubObj_14acb40::field08");
static_assert(offsetof(SubObj_14acb40, field0C) == 0x0C, "SubObj_14acb40::field0C");
static_assert(offsetof(SubObj_14acb40, inner10) == 0x10, "SubObj_14acb40::inner10");
static_assert(sizeof(SubObj_14acb40) == 0x28, "SubObj_14acb40 size");

struct Entry_14acb40
{
    static void* operator new(std::size_t a_size)
    {
        ScrapHeap_14acb40* heap = GetThreadScrapHeap_14acb40();
        auto*              raw = static_cast<std::uint8_t*>(heap->Allocate_cdf660(a_size + sizeof(ScrapHeap_14acb40*), 8));
        if (raw) {
            *reinterpret_cast<ScrapHeap_14acb40**>(raw) = heap;
            raw += sizeof(ScrapHeap_14acb40*);
        }
        return raw;
    }

    static void operator delete(void* a_ptr);  // callee: 0x14ae5a0

    std::uint8_t   unk00[0x8];
    SubObj_14acb40 sub08;
};
static_assert(offsetof(Entry_14acb40, sub08) == 0x08, "Entry_14acb40::sub08");
static_assert(sizeof(Entry_14acb40) == 0x30, "Entry_14acb40 size");

Entry_14acb40* Function14acb40(Entry_14acb40** a_slot);  // compared: 0x14acb40
