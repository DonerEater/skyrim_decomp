// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; the pinned image listing).
// Code origin: the visitor is written from the pinned image listing; the table walk is taken from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), the handle lookup from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEachImpl, the iterator and TESForm::HasRecordFlag from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), whose walk follows the merged header bsscript/SkyrimVM_9e5540.h; BGSSaveGameBuffer::SaveValue from the merged header skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h (MIT)
// AliasReferenceTable, AliasReferenceTable::Entry, AliasReferenceTable::Entry::key, AliasReferenceTable::Entry::value, capacity, entries, current, end, a_visit, a_start, a_end, a_current, a_other, it, last, first, start, occupied, result, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; the counters and entries of the table that CommonLibSSE-NG calls TESQuest::refAliasMap: the only caller found passes the address 0x78 of a quest. Declared again because the merged skyrim_shared/quest/TESQuest_332260.h leaves the entries untyped
// GetOccupied, BeginImpl, EndImpl, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map); as the merged header bsscript/SkyrimVM_9e5540.h names them
// AliasReferenceTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the BSTScatterTable entry
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESBoundObject, TESObjectREFR, OBJ_REFR, ExtraDataList, BGSLocation, BGSLocationRefType, ObjectRefHandle, formFlags, formID, data, objectReference, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared. Declared again because the merged skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, which has the save calls and the handle, declares forms and references without members, and skyrim_shared/world/CellReferenceTable_2cee30.h has its own NiPointer
// TESObjectREFR::GetLocationRefType: GUESS(low); as in the merged header skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h
// TESForm::HasRecordFlag, a_bit, kTemporaryBit: GUESS(low); a flag test by bit number, and the number of the flag that CommonLibSSE-NG calls kTemporary
// ExtraDataList::Function16a1f0: GUESS(low); the placeholder of the merged header skyrim_shared/refs/TESObjectREFR_2e7200.h
// ExtraDataList::Function16a340: GUESS(low); the placeholder of the merged unit skyrim_shared/extradata/Owner16a340.h, which reads the value from the extra data of type 0x0E
// BGSSaveGameBuffer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because BGSSaveGameBuffer_17ad80.h, which has the same three functions, also has the forms without members
// BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged header skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
// BGSSaveGameBuffer::SaveValue, a_form, a_flags, a_swapSize, a_value: GUESS(low)
// a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrPointer17ebe0: GUESS(low); a smart pointer filled through the lookup at 0x17ebe0
// AliasReferenceSaver, buffer, a_aliasID, a_handle, reference, temporary, location, startLocation, refType, TESForm::unk08, TESForm::unk18, TESObjectREFR::unk30, TESObjectREFR::unk60, OBJ_REFR::unk08: GUESS(low) STANDIN; the visitor has no name in any source
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    // The number of the record flag that marks a form made during play.
    static constexpr std::uint32_t kTemporaryBit = 14;

    virtual ~TESForm();  // 00

    // Tests a record flag by its bit number.
    bool HasRecordFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    std::uint64_t unk08;       // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class BGSLocation : public TESForm
{
};

class BGSLocationRefType : public TESForm
{
};

class ExtraDataList
{
public:
    BGSLocation* Function16a1f0();  // callee at 0x16a1f0
    BGSLocation* Function16a340();  // callee at 0x16a340
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t   unk08[3];         // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSLocationRefType* GetLocationRefType() const;  // callee at 0x301f50

    std::uint8_t  unk30[0x10];  // 30
    OBJ_REFR      data;         // 40
    std::uint64_t unk60[2];     // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    // Writes one plain value in the byte order of the save.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The references that fill the aliases of a quest: a scatter table from alias numbers to handles. An entry is in use when it has a next one.
class AliasReferenceTable
{
    struct Entry
    {
        std::uint32_t   key;    // 00
        ObjectRefHandle value;  // 04
        Entry*          next;   // 08
    };
    static_assert(sizeof(Entry) == 0x10, "AliasReferenceTable::Entry size");

    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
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

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Hands the key and the value of each entry to the visitor until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key, (*it).value);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(sizeof(AliasReferenceTable) == 0x28, "AliasReferenceTable size");

// Writes the aliases and their references to a save.
class AliasReferenceSaver
{
public:
    // Writes the alias number, whether the reference was made during play, and its form; for one made during play also
    // the forms that it needs to be made again.
    BSContainer::ForEachResult operator()(std::uint32_t a_aliasID, ObjectRefHandle a_handle) const
    {
        RefrPointer17ebe0 reference(a_handle);
        const bool        temporary = reference ? reference->HasRecordFlag(TESForm::kTemporaryBit) : false;
        buffer->SaveValue(a_aliasID);
        buffer->SaveValue(temporary);
        buffer->SaveForm(reference.get(), 0);
        if (reference && temporary) {
            buffer->SaveForm(reference->data.objectReference, 0);
            BGSLocation* location = reference->extraList.Function16a1f0();
            buffer->SaveForm(location, 0);
            BGSLocation* startLocation = reference->extraList.Function16a340();
            buffer->SaveForm(startLocation, 0);
            BGSLocationRefType* refType = reference->GetLocationRefType();
            buffer->SaveForm(refType, 0);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    BGSSaveGameBuffer* buffer;  // 00
};
