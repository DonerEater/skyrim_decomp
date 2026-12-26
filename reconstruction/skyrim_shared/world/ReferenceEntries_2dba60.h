// Source exposure: mixed (community declarations; 2013 symbol map names; the pinned image listing; project cell units; FNV and FO3 sibling resemblances, not opened; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the table walk adapts reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h; the visitor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032 resembles TESForm::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiPointer::get, BSContainer, ForEachResult, kStop, kContinue, formFlags, formType, kDeleted, IsDeleted, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEntries, Walk2dba60, FindVisit2db380, found, searchedForm, skipDeleted, FindVisitRef2db380, visit, a_visit, reference: GUESS(low)
// BSHandleRefObject::ReleaseHandleReference, AcquireHandleReference, refCount, unk0C, pointee, unk08, unk14, unk18, unk1B, unk30, baseObject, a_other, previous, remaining: GUESS(low)
// ConstIterator, GetOccupied, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map); from reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h
// Entry, key, current, end, entries, capacity, unk00, unk08, a_start, a_end, a_current, first, start, last, occupied, Attach, it, result: GUESS(low)
// FindVisit2db430, FindVisitRef2db430, Walk2dbd40: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_e_f4.cpp:659 resembles TESForm::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 resembles NiPointer::Attach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:474 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

// A reference count shared with the handle table; the low ten bits count the strong holders.
class BSHandleRefObject : public NiRefObject
{
public:
    // Adds one holder.
    void AcquireHandleReference()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: the interlocked intrinsic takes a volatile long pointer; holders on other threads count too
    }

    // Removes one holder; the last strong one deletes the object.
    void ReleaseHandleReference()
    {
        const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: the interlocked intrinsic takes a volatile long pointer; holders on other threads release too
        if ((remaining & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

class TESForm
{
public:
    // Form flag of a deleted form.
    static constexpr std::uint32_t kDeleted = 1 << 5;

    virtual ~TESForm();

    // Whether the deleted flag is set.
    bool IsDeleted() const { return (formFlags & kDeleted) != 0; }

    std::uint64_t unk08;
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;
    std::uint16_t unk18;
    std::uint8_t  formType;  // 1A
    std::uint8_t  unk1B[5];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t unk30[2];
    // 40
    TESForm* baseObject;
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {}

    NiPointer(const NiPointer& a_other) :
        pointee(a_other.pointee)
    {
        // NOTE: original stores the pointer again after counting.
        Attach(a_other.pointee);
    }

    // Adds a holder to a_other and points at it; the old object is not released here.
    void Attach(T* a_other)
    {
        if (a_other) {
            a_other->AcquireHandleReference();
        }
        pointee = a_other;
    }

    NiPointer& operator=(const NiPointer& a_other)
    {
        T* const previous = pointee;
        if (previous != a_other.pointee) {
            Attach(a_other.pointee);
            if (previous) {
                previous->ReleaseHandleReference();
            }
        }
        return *this;
    }

    explicit operator bool() const { return pointee != nullptr; }
    T* operator->() const { return pointee; }

    ~NiPointer()
    {
        if (pointee) {
            pointee->ReleaseHandleReference();
        }
    }

    T* get() const { return pointee; }

    T* pointee;
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The per-reference test: keeps the first reference of the searched base form, passing over deleted
// references when skipDeleted is set.
struct FindVisit2db380
{
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> reference) const
    {
        if (reference && reference->baseObject &&
            (!skipDeleted || !reference->IsDeleted()) && reference->baseObject == searchedForm) {
            found = reference;
        }
        return found ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    }

    NiPointer<TESObjectREFR>& found;
    TESForm*&                 searchedForm;
    bool&                     skipDeleted;
};

struct FindVisitRef2db430;

// The walker takes the visitor through this holder.
struct FindVisitRef2db380
{
    const FindVisit2db380* visit;
};

// The entry storage of the reference set: a scatter table whose used entries have a next one.
struct ReferenceEntries
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;   // 00
        Entry*                   next;  // 08
    };

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        // Moves to the next used entry.
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;
        const Entry* end;
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    // The first used entry, or an empty iterator without storage.
    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    // The end of the storage, or an empty iterator without storage.
    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    BSContainer::ForEachResult Walk2dba60(const FindVisitRef2db380& a_visit) const;  // compared: 0x2dba60
    BSContainer::ForEachResult Walk2dbd40(const FindVisitRef2db430& a_visit) const;  // compared: 0x2dbd40

    std::uint32_t unk00;        // 00
    std::uint32_t capacity;     // 04
    std::uint8_t  unk08[0x18];  // 08
    Entry*        entries;      // 20
};
