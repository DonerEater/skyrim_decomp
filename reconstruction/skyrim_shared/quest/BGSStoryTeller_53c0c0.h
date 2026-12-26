// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_a_f4_mbstarray.cpp:560
// CRC32Calculator, StageItem::stageID, StageItem::itemID, StageItemArray, StageItemArray::Functor, StageItemArray::operator new, StageItemArray::operator delete, StageItemArray::Add: GUESS(low)
// BSTHashMap53cbd0::GetAt, BSTHashMap53cbd0::SetAt, BSTHashMap53cbd0::HashOf, BSTHashMap53cbd0::HashToEntry, BSTHashMap53cbd0::GetNewEntry, BSTHashMap53cbd0::capacity, BSTHashMap53cbd0::freeCount, BSTHashMap53cbd0::lastFree, BSTHashMap53cbd0::sentinel, BSTHashMap53cbd0::entries, BGSStoryTeller::waitingQuestStages: GUESS(low)
// CRC32Calculator::SizeOf32: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// StageItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BSTHashMap53cbd0: GUESS(low); the number is an address
// BSTHashMap53cbd0::Entry, BGSStoryTeller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSTHashMap53cbd0::Entry::Set, BSTHashMap53cbd0::Entry::key, BSTHashMap53cbd0::Entry::value, BGSStoryTeller::AddWaitingStageForQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap53cbd0::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap53cbd0::Function53db20, BSTHashMap53cbd0::unk00, BSTHashMap53cbd0::unk18, BGSStoryTeller::unk00: GUESS(low); placeholders, purpose unknown
// a_crc, a_data, a_stageID, a_itemID, a_other, a_capacity, a_size, a_memory, a_item, a_key, a_value, a_next, a_table, a_hash, a_questID: GUESS(low)
// BGSStoryTeller::AddWaitingStageForQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of AddWaitingStageForQuest, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_a_f4_mbstarray.cpp:560 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// An item of a quest stage.
struct StageItem
{
    StageItem(std::uint32_t a_stageID, std::uint32_t a_itemID) : stageID(a_stageID), itemID(a_itemID) {}
    StageItem(const StageItem& a_other) : stageID(a_other.stageID), itemID(a_other.itemID) {}

    std::uint32_t stageID;  // 00
    std::uint32_t itemID;   // 04
};

// A list of stage items.
class StageItemArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>;

    explicit StageItemArray(std::uint32_t a_capacity) { InitialReserve(Functor(this), a_capacity, sizeof(StageItem)); }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    // Puts an item at the end. An array that cannot grow stays as it is.
    void Add(const StageItem& a_item)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(StageItem));
        if (index != kNoIndex) {
            new (static_cast<StageItem*>(QBuffer()) + index) StageItem(a_item);
        }
    }
};
static_assert(sizeof(StageItemArray) == 0x18, "StageItemArray size");

// Finds a value by a number.
template <class V>
class BSTHashMap53cbd0
{
public:
    struct Entry
    {
        void Set(const std::uint32_t& a_key, const V& a_value, Entry* a_next)
        {
            key = a_key;
            value = a_value;
            next = a_next;
        }

        std::uint32_t key;    // 00
        V             value;  // 08
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Reads the value of a key; tells whether the key is there.
    bool GetAt(const std::uint32_t& a_key, V& a_value) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (entries) {
            const Entry* entry = HashToEntry(entries, hash);
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Sets the value of a key and adds the key when it is missing. Callee at 0x53cbd0.
    bool SetAt(const std::uint32_t& a_key, const V& a_value, bool*)
    {
        const std::uint32_t hash = HashOf(a_key);
        for (;;) {
            Entry* const table = entries;
            if (table) {
                Entry* const place = HashToEntry(table, hash);
                if (!place->next) {
                    place->Set(a_key, a_value, sentinel);
                    --freeCount;
                    return true;
                }

                Entry* entry = place;
                do {
                    if (entry->key == a_key) {
                        entry->value = a_value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);

                Entry* const added = GetNewEntry(table);
                if (added) {
                    // The entry that holds the place may belong to the chain of another key.
                    Entry* const home = HashToEntry(table, HashOf(place->key));
                    if (place == home) {
                        added->Set(a_key, a_value, place->next);
                        place->next = added;
                    } else {
                        Entry* previous = home;
                        while (previous->next != place) {
                            previous = previous->next;
                        }
                        *added = *place;
                        previous->next = added;
                        place->Set(a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Function53db20();
        }
    }

private:
    static std::uint32_t HashOf(const std::uint32_t& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        return hash;
    }

    Entry* HashToEntry(Entry* a_table, std::uint32_t a_hash) const { return &a_table[a_hash & (capacity - 1)]; }

    // Takes a free entry of the table, or gives none when the table is full.
    Entry* GetNewEntry(Entry* a_table)
    {
        Entry*              found = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry* const candidate = &a_table[lastFree];
                if (!candidate->next) {
                    found = candidate;
                }
            } while (!found);
            freeCount = available - 1;
        }
        return found;
    }

    void Function53db20();  // callee at 0x53db20, makes the table bigger

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

class BGSStoryTeller
{
public:
    void AddWaitingStageForQuest(std::uint32_t a_questID, std::uint32_t a_stageID, std::uint32_t a_itemID);

    std::uint8_t                      unk00[0xB0];         // 00
    BSTHashMap53cbd0<StageItemArray*> waitingQuestStages;  // B0
};
static_assert(offsetof(BGSStoryTeller, waitingQuestStages) == 0xB0, "waitingQuestStages offset");
