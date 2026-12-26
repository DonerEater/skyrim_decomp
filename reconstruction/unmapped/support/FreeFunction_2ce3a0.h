// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function2ce3a0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct FadeNode_2ce3a0
{
    void UpdateFade(bool a_arg1, bool a_arg2, bool a_arg3);
};

struct LoadedData_2ce3a0
{
    std::uint64_t    unk00;
    FadeNode_2ce3a0* fadeNode08;
};

struct TargetObj_2ce3a0
{
    std::uint8_t       unk00[0x130];
    LoadedData_2ce3a0* loadedData130;
};

struct BaseForm_2ce3a0
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

struct HandleCounter_2ce3a0
{
    virtual ~HandleCounter_2ce3a0();
    virtual void DeleteThis();

    // volatile: reference count is updated via interlocked intrinsics across threads.
    volatile long refCount08;

    void IncRef()
    {
        // Reference count is shared across threads.
        _InterlockedIncrement(&refCount08);
    }

    void Release()
    {
        // Reference count is shared across threads.
        const long count = _InterlockedExchangeAdd(&refCount08, -1) - 1;
        if ((count & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

struct RefObj_2ce3a0
{
    std::uint64_t        unk00;
    std::uint64_t        unk08;
    std::uint32_t        flags10;
    std::uint8_t         unk14[0x6];
    std::uint8_t         formType1A;
    std::uint8_t         unk1B[0x5];
    HandleCounter_2ce3a0 handle20;
    std::uint64_t        unk30;
    std::uint64_t        unk38;
    BaseForm_2ce3a0*     baseForm40;

    RefObj_2ce3a0* AsActor()
    {
        return formType1A == 0x3Eu ? this : nullptr;
    }

    bool IsFlag6() const
    {
        return ((flags10 >> 6) & 1u) != 0;
    }
};

struct RefPtr_2ce3a0
{
    RefObj_2ce3a0* ptr;

    static RefObj_2ce3a0* Acquire(RefObj_2ce3a0* a_ptr)
    {
        if (a_ptr) {
            a_ptr->handle20.IncRef();
        }
        return a_ptr;
    }

    RefPtr_2ce3a0(const RefPtr_2ce3a0& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Acquire(a_rhs.ptr);
    }

    ~RefPtr_2ce3a0()
    {
        if (ptr) {
            ptr->handle20.Release();
        }
    }
};

struct Table_2ce3a0
{
    struct Entry
    {
        RefPtr_2ce3a0 value00;
        Entry*        next08;
    };

    struct Iterator
    {
        Entry* entry;
        Entry* end;

        Iterator() : entry(nullptr), end(nullptr) {}
        Iterator(Entry* a_entry, Entry* a_end) : entry(a_entry), end(a_end) {}

        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < end && !entry->next08);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return entry != a_rhs.entry; }
    };

    static Entry* FindFirst(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        Entry* current = a_entry;
        while (!found && current < a_end) {
            if (current->next08) {
                found = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    Iterator begin() const
    {
        Iterator first;
        Entry* start = entries20;
        if (start) {
            Entry* last = start + size04;
            first = Iterator(FindFirst(start, last), last);
        }
        return first;
    }

    Iterator end() const
    {
        if (Entry* start = entries20) {
            Entry* last = start + size04;
            return Iterator(last, last);
        }
        return Iterator();
    }

    std::uint32_t unk00;
    std::uint32_t size04;
    std::uint32_t free08;
    std::uint32_t lastFree0C;
    Entry*        sentinel10;
    std::uint64_t unk18;
    Entry*        entries20;
};

struct Visitor_2ce3a0
{
    TargetObj_2ce3a0** target00;

    std::uint32_t operator()(RefPtr_2ce3a0 a_ref) const
    {
        TargetObj_2ce3a0** holder = target00;
        if (a_ref.ptr && !a_ref.ptr->AsActor() && a_ref.ptr->baseForm40->formType1A != 0x1Du && a_ref.ptr->IsFlag6()) {
            LoadedData_2ce3a0* loaded = (*holder)->loadedData130;
            if (loaded && loaded->fadeNode08) {
                loaded->fadeNode08->UpdateFade(true, true, true);
            }
        }
        return 1u;
    }
};

std::uint32_t Function2ce3a0(const Table_2ce3a0* a_table, const Visitor_2ce3a0* a_visitor);  // compared: 0x2ce3a0
