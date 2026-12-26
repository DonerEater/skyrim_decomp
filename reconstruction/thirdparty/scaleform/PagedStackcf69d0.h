// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: ResizeNoConstruct and Resize are adapted from the cited CommonLibSSE-NG bodies; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDataBase::ResizeNoConstruct, GArrayData::Resize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies that PageArraycf69d0::ResizeNoConstruct and PageArraycf69d0::Resize follow
// ConstructArray, PopBack, Back, GetSize, a_entries, a_count, SetEmpty, a_value, a_pointer: GUESS(low)
// PagedStackcf69d0, LeavePage, EnterPage, Push, Pop, TopIndex, current, pageStart, pageEnd, previousTop, pages, freePages: GUESS(low) STANDIN; a stack that lives in pages of a fixed size
// Page, items, nextFree, kPageItems: GUESS(low) STANDIN
// PageArraycf69d0, Reserve, ResizeNoConstruct, a_heapAddr, a_newSize, a_newCapacity, data, size, capacity: GUESS(low) STANDIN; its Reserve is compared as Arraycf7020::Reserve for pages of values and as Arrayd173e0::Reserve for pages of pointers
// GASValuecf69d0, SetUndefined, SetString, ToString, ToStringImpl, kUndefined, kBoolean, kString, kFirstReferenceType, type, unk01, boolean, string, unk10: GUESS(low) STANDIN; a partial view of GASValue
// GASValue::DropRefs: CRASHLOGGER_PDB(59818@2026.10.24)
// a_boolean, a_character, a_string, a_environment, a_precision, a_forDebug, Characterd0bc90: GUESS(low) STANDIN
// StringNoded0a7e0, Stringd85f20, Environmentd85f20: declared in Environmentd85f20.h, which also holds the bodies of ToString and SetString
// Adapted bodies: PageArraycf69d0::ResizeNoConstruct follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT); PageArraycf69d0::Resize follows include/RE/G/GArrayData.h:38 to 45 there (GArrayData::Resize, MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Characterd0bc90;
struct Environmentd85f20;
struct StringNoded0a7e0;
struct Stringd85f20;

// A script value: a type tag and what the type needs.
class GASValuecf69d0
{
public:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kBoolean = 2;
    static constexpr std::uint8_t kString = 5;
    // Types from this one on hold a reference.
    static constexpr std::uint8_t kFirstReferenceType = 5;

    GASValuecf69d0() : type(kUndefined) {}
    explicit GASValuecf69d0(bool a_boolean) : boolean(a_boolean), type(kBoolean) {}
    explicit GASValuecf69d0(Characterd0bc90* a_character);  // callee at 0xd0bc90, compared as Functiond0bc90
    ~GASValuecf69d0();                                      // callee at 0xd0be30, compared as GASValue::~GASValue

    void DropRefs();  // callee at 0xd0cd70

    // The value as a string.
    Stringd85f20 ToString(Environmentd85f20* a_environment) const;
    Stringd85f20 ToStringImpl(Environmentd85f20* a_environment, std::int32_t a_precision, bool a_forDebug) const;  // callee at 0xd0ead0

    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }

    void SetString(const Stringd85f20& a_string);

    std::uint8_t type;      // 00
    std::uint8_t unk01[7];  // 01
    union
    {
        bool              boolean;
        StringNoded0a7e0* string;
    };                        // 08
    std::uint64_t unk10[2];  // 10
};
static_assert(offsetof(GASValuecf69d0, string) == 0x08, "string offset");
static_assert(sizeof(GASValuecf69d0) == 0x20, "value size");

// Make an item of a stack empty.
inline void SetEmpty(GASValuecf69d0& a_value) { a_value.type = GASValuecf69d0::kUndefined; }

template <class T>
inline void SetEmpty(T*& a_pointer)
{
    a_pointer = nullptr;
}

// The list of the pages in use.
template <class PAGE>
struct PageArraycf69d0
{
    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);  // callee at 0xcf7020 for values, at 0xd173e0 for pointers

    // Sets the size, and changes the capacity when it no longer fits the size.
    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize)
    {
        if (a_newSize < size) {
            if (a_newSize < (capacity >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Sets the size and constructs the entries that this adds.
    void Resize(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        ResizeNoConstruct(this, a_newSize);
        if (a_newSize > oldSize) {
            ConstructArray(data + oldSize, a_newSize - oldSize);
        }
    }

    // Pointers need no work to construct; the caller fills them in.
    static void ConstructArray(PAGE** a_entries, std::size_t a_count)
    {
        for (std::size_t i = 0; i < a_count; ++i) {
            new (a_entries + i) PAGE*;
        }
    }

    void PopBack() { Resize(size - 1); }

    std::size_t GetSize() const { return size; }
    PAGE*&      Back() { return data[size - 1]; }

    PAGE**      data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

// A stack whose items never move: it grows page by page, and pages that become empty are kept for later.
template <class T>
struct PagedStackcf69d0
{
    static constexpr std::size_t kPageItems = 32;

    struct Page
    {
        T     items[kPageItems];
        Page* nextFree;
    };

    void EnterPage();  // callee at 0xcf6b80 for values
    void LeavePage();

    // The index of the top item, counted from the bottom of the first page.
    std::uint32_t TopIndex() const
    {
        return static_cast<std::uint32_t>(current - pageStart) + (static_cast<std::uint32_t>(pages.GetSize()) - 1) * static_cast<std::uint32_t>(kPageItems);
    }

    // Makes room for one more item; the caller constructs it.
    T* Push()
    {
        ++current;
        if (current >= pageEnd) {
            EnterPage();
        }
        return current;
    }

    // Destroys the top item.
    void Pop()
    {
        current->~T();
        --current;
        if (current < pageStart) {
            LeavePage();
        }
    }

    T*                    current;      // 00
    T*                    pageStart;    // 08
    T*                    pageEnd;      // 10
    T*                    previousTop;  // 18
    PageArraycf69d0<Page> pages;        // 20
    Page*                 freePages;    // 38
};
static_assert(sizeof(PagedStackcf69d0<GASValuecf69d0>) == 0x40, "stack size");
