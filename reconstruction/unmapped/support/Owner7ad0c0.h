// Source exposure: mixed (this project's unit for 0x7acf60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Counted7ad0c0, Entry7ad0c0, Owner7ad0c0: GUESS(low) STANDIN
// BSIntrusiveRefCounted, unk08, a_key, Reference6b7650, a_value, key, value, List6b7650, BSScrapArrayAllocator, Function7ad0c0, FindKey, found, kNoIndex6b7650, count, iSize, i, AppendEntry, index, BSTArrayBase, AddUninitialized, BSTArrayAllocatorFunctor, QAllocSize, ConstructEntries, a_start, a_count, item, QBuffer: GUESS(low)
#pragma once

#include "unmapped/support/List6b7650.h"
#include "unmapped/support/Reference6b7650.h"

#include <cstddef>
#include <cstdint>
#include <new>

// guess: a counted object that starts with its count.
class Counted7ad0c0 : public BSIntrusiveRefCounted
{
public:
    ~Counted7ad0c0();  // callee at 0x11d7300

    std::uint64_t unk08[21];  // 08
};

// guess: an entry of the list: a key, only compared and copied here, and a counted pointer.
struct Entry7ad0c0
{
    // guess: copies the key and the pointer.
    Entry7ad0c0(void* a_key, const Reference6b7650<Counted7ad0c0>& a_value) : key(a_key), value(a_value) {}

    void*                          key;    // 00
    Reference6b7650<Counted7ad0c0> value;  // 08
};

// guess: a list of entries in scratch-heap storage.
class Owner7ad0c0 : public List6b7650<Entry7ad0c0, BSScrapArrayAllocator>
{
public:
    // guess: replaces the value of the entry with a_key, or appends an entry of a_key and a_value when the list has none.
    void Function7ad0c0(void* const& a_key, const Reference6b7650<Counted7ad0c0>& a_value);

private:
    // guess: returns the index of the first entry with a_key, or kNoIndex6b7650.
    std::uint32_t FindKey(void* const& a_key)
    {
        std::uint32_t       found = kNoIndex6b7650;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex6b7650; ++i) {
            if (a_key == (*this)[i].key) {
                found = i;
            }
        }
        return found;
    }

    // guess: appends an entry of a_key and a_value; does nothing when there is no room.
    void AppendEntry(void* a_key, Reference6b7650<Counted7ad0c0> a_value)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), this->QAllocSize(), sizeof(Entry7ad0c0));
        if (index != kNoIndex6b7650) {
            ConstructEntries(index, 1, a_key, a_value);
        }
    }

    // guess: makes a_count entries of a_key and a_value, starting at a_start. This is the engine array's own step ConstructItems (a name of the
    // 2013 linker map, see List6b7650.h), which works on a number of items; appending one entry uses it with the number 1.
    void ConstructEntries(std::uint32_t a_start, std::uint32_t a_count, void* a_key, Reference6b7650<Counted7ad0c0> a_value)
    {
        Entry7ad0c0* item = static_cast<Entry7ad0c0*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) Entry7ad0c0(a_key, a_value);
        }
    }
};
