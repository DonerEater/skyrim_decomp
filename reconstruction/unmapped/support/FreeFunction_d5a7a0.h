// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5a7a0, Heap_d5a7a0, Heap_d5a7a0::Slot00, ::Slot08, ::Slot10, ::Slot18, ::Slot20, ::Slot28, ::Slot30, ::Slot38, ::Slot40, ::Slot48, ::Slot50, ::Slot58, ::Free, g_heap_3275ae0, RefCounted_d5a7a0, Release, refCount10, kRefCountMask, Collect_d5a7a0, RefPtr_d5a7a0, object, Page_d5a7a0, slots, next100, kPageSize, PagedStack_d5a7a0, GetSize, PopPage, Pop, RetireLastPage, top00, pageStart08, pages20, pageCount28, reserved38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_d5a7a0
{
public:
    virtual void Slot00();              // 00
    virtual void Slot08();              // 01
    virtual void Slot10();              // 02
    virtual void Slot18();              // 03
    virtual void Slot20();              // 04
    virtual void Slot28();              // 05
    virtual void Slot30();              // 06
    virtual void Slot38();              // 07
    virtual void Slot40();              // 08
    virtual void Slot48();              // 09
    virtual void Slot50();              // 0A
    virtual void Slot58();              // 0B
    virtual void Free(void* a_memory);  // 0C
};

extern Heap_d5a7a0* g_heap_3275ae0;

struct RefCounted_d5a7a0;

void Collect_d5a7a0(RefCounted_d5a7a0* a_object);  // external: 0xcf6c80

struct RefCounted_d5a7a0
{
    static constexpr std::uint32_t kRefCountMask = 0x3FFFFFF;

    void Release()
    {
        if ((refCount10 & kRefCountMask) != 0) {
            --refCount10;
            Collect_d5a7a0(this);
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(RefCounted_d5a7a0, refCount10) == 0x10, "refCount10 offset");

struct RefPtr_d5a7a0
{
    ~RefPtr_d5a7a0()
    {
        if (object) {
            object->Release();
        }
    }

    RefCounted_d5a7a0* object;  // 00
};

struct Page_d5a7a0
{
    static constexpr std::uint32_t kPageSize = 32;

    std::uint64_t slots[kPageSize];  // 000
    Page_d5a7a0*  next100;           // 100
};
static_assert(offsetof(Page_d5a7a0, next100) == 0x100, "next100 offset");

struct PagedStack_d5a7a0
{
    // Elements above the bottom one.
    std::uint32_t GetSize() const
    {
        return static_cast<std::uint32_t>(pageCount28 - 1) * Page_d5a7a0::kPageSize + static_cast<std::uint32_t>(top00 - pageStart08);
    }

    void PopPage();  // external: 0xd17220

    void Pop()
    {
        top00->~RefPtr_d5a7a0();
        --top00;
        if (top00 < pageStart08) {
            PopPage();
        }
    }

    void RetireLastPage()
    {
        Page_d5a7a0* page = pages20[pageCount28 - 1];
        page->next100 = reserved38;
        reserved38 = page;
    }

    RefPtr_d5a7a0* top00;        // 00
    RefPtr_d5a7a0* pageStart08;  // 08
    std::uint8_t   unk10[0x10];  // 10
    Page_d5a7a0**  pages20;      // 20
    std::uint64_t  pageCount28;  // 28
    std::uint64_t  unk30;        // 30
    Page_d5a7a0*   reserved38;   // 38
};
static_assert(offsetof(PagedStack_d5a7a0, pages20) == 0x20, "pages20 offset");
static_assert(offsetof(PagedStack_d5a7a0, reserved38) == 0x38, "reserved38 offset");

void Functiond5a7a0(PagedStack_d5a7a0* a_stack);  // compared: 0xd5a7a0
