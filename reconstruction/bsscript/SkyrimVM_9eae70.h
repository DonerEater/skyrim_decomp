// Source exposure: mixed (pinned image listing and community declarations; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSStorage, BSStorage::Write, BSStorage::swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::ErrorCode, BSTSmartPointer, Save, SkyrimVM, InventoryFilterSaveFunctor: SYMBOLS(tesv-2013-map)
// WriteBuffer, start, capacity, cursor, buffer, buffered, ReserveWrite, WriteWord: GUESS(low)
// HandleWriter, SaveHandle, ok, storage, handles: GUESS(low)
// InventoryEventFilterLists, itemsForFiltering, itemListsForFiltering: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryFilterTable, WriteSave, FormIDSet, FormIDWriter, WriteEntries, Entry: GUESS(low)
// GetOccupied, ConstIterator, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map)
// VisitResult, key, value, next, current, end, buckets, freeCount, kSuccess, pointer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/BSStorageWord.h"

struct WriteBuffer
{
    std::uint8_t* start;       // 00
    std::size_t capacity;      // 08
    std::uint8_t* cursor;      // 10
};

class BSStorage
{
public:
    enum class ErrorCode : int
    {
        kSuccess
    };

    virtual ~BSStorage();  // 00
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual ErrorCode Write(std::size_t a_size, const void* a_bytes) = 0;  // 05

    ErrorCode ReserveWrite(std::size_t a_size);

    // Writes one value, through the reserved buffer when one is attached.
    template <class T>
    ErrorCode Write(T a_value)
    {
        if (swapBytes) {
            BSStorageWord::SwapBytes(a_value);
        }
        if (buffered && buffer) {
            const auto result = ReserveWrite(sizeof(T));
            if (result != ErrorCode::kSuccess) {
                return result;
            }
            auto* const target = buffer;
            std::memcpy(target->cursor, &a_value, sizeof(T));
            target->cursor += sizeof(T);
            return ErrorCode::kSuccess;
        }
        return Write(sizeof(T), &a_value);
    }

    // Writes a count held by the caller; the word is converted in place.
    bool WriteWord(std::uint32_t& a_value)
    {
        if (swapBytes) {
            BSStorageWord::SwapBytes(a_value);
        }
        if (buffered && buffer) {
            if (ReserveWrite(sizeof(a_value)) != ErrorCode::kSuccess) {
                return false;
            }
            auto* activeBuffer = buffer;
            std::memcpy(activeBuffer->cursor, &a_value, sizeof(a_value));
            activeBuffer->cursor += sizeof(a_value);
            return true;
        }
        if (Write(sizeof(a_value), &a_value) != ErrorCode::kSuccess) {
            return false;
        }
        return true;
    }

    std::uint8_t unknown08[4];  // 08
    bool swapBytes;        // 0C
    WriteBuffer* buffer;   // 10
    bool buffered;         // 18
};

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return pointer != nullptr; }
    T* operator->() const { return pointer; }

    T* pointer;  // 00
};

struct InventoryEventFilterLists;

enum class VisitResult : unsigned int { Stop, Continue };

class HandleWriter
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual bool SaveHandle(BSStorage& a_storage, std::uint64_t a_handle) = 0;  // 02
};

class SkyrimVM
{
public:
    // Saves one table entry: the owner's handle, then its filter lists (two zero counts when it has none).
    struct InventoryFilterSaveFunctor
    {
        VisitResult operator()(std::uint64_t a_handle, const BSTSmartPointer<InventoryEventFilterLists>& a_filters);

        bool ok;               // 00
        BSStorage* storage;    // 08
        HandleWriter* handles; // 10
    };
};

struct FormIDWriter
{
    BSStorage* storage;  // 00
    bool ok;             // 08
};

class FormIDSet
{
public:
    VisitResult WriteEntries(FormIDWriter& a_writer) const;
    std::uint8_t unknown00[0xC];   // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint8_t unknown14[0x1C]; // 14
};

struct InventoryEventFilterLists
{
    bool Save(BSStorage& a_storage) const;

    std::uint8_t unknown00[8];          // 00
    FormIDSet itemsForFiltering;     // 08
    FormIDSet itemListsForFiltering; // 38
};

class InventoryFilterTable
{
public:
    VisitResult WriteSave(SkyrimVM::InventoryFilterSaveFunctor& a_save) const;

private:

    struct Entry
    {
        std::uint64_t key;          // 00
        BSTSmartPointer<InventoryEventFilterLists> value;  // 08
        Entry* next;          // 10
    };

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

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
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

        Entry* current;
        const Entry* end;
    };

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = buckets;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = buckets) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    std::uint8_t unknown00[4];     // 00
    std::uint32_t capacity;    // 04
    std::uint8_t unknown08[0x18]; // 08
    Entry* buckets;            // 20
};

inline bool InventoryEventFilterLists::Save(BSStorage& a_storage) const
{
    auto itemCount = itemsForFiltering.capacity - itemsForFiltering.freeCount;
    if (!a_storage.WriteWord(itemCount)) {
        return false;
    }
    auto listCount = itemListsForFiltering.capacity - itemListsForFiltering.freeCount;
    if (!a_storage.WriteWord(listCount)) {
        return false;
    }
    FormIDWriter writer{ &a_storage, true };
    itemsForFiltering.WriteEntries(writer);
    itemListsForFiltering.WriteEntries(writer);
    return writer.ok;
}

inline VisitResult SkyrimVM::InventoryFilterSaveFunctor::operator()(std::uint64_t a_handle, const BSTSmartPointer<InventoryEventFilterLists>& a_filters)
{
    ok = ok && handles->SaveHandle(*storage, a_handle);
    if (a_filters) {
        ok = ok && a_filters->Save(*storage);
    } else {
        ok = ok && storage->Write(static_cast<std::uint32_t>(0)) == BSStorage::ErrorCode::kSuccess;
        ok = ok && storage->Write(static_cast<std::uint32_t>(0)) == BSStorage::ErrorCode::kSuccess;
    }
    return ok ? VisitResult::Continue : VisitResult::Stop;
}
