// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; the executable's RTTI; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: skyrim_shared/forms/TESForm.h for BaseFormComponent and TESForm.
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::InitItemImpl, BGSStoryManagerNodeBase, BGSStoryManagerNodeBase::InitItemImpl, BGSStoryManagerTreeForm, TESQuest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerQuestNode::quests, BGSStoryManagerQuestNode::perQuestFlags, BGSStoryManagerQuestNode::perQuestHoursUntilReset, BGSStoryManagerQuestNode::numQuestsToStart, BGSStoryManagerQuestNode::childrenLastRun: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerNodeBase::parent, BGSStoryManagerNodeBase::previousSibling, BGSStoryManagerNodeBase::maxQuests, BGSStoryManagerNodeBase::conditions, BGSStoryManagerTreeForm::lastVisitorID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the allocator and count halves at the offsets the listing uses
// CRC32Calculator, CRC32Calculator::SizeOf64, IsInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsInitialized is a TESForm member in NG and a free inline helper here
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the shift helper at RVA 0xce0980
// BSTArrayHeapAllocator::Allocate, BSTArrayHeapAllocator::Reallocate: GUESS(low); the helpers at RVAs 0xce0cd0 and 0xce0d50
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, BSTArrayBase::Size, BSTArray::Data, BSTArray::Clear, BSTArray::RemoveAt, BSTArray::Resize: GUESS(low)
// LookupFormByID, SetInitialized, FormIDOf, kInitializedBit: GUESS(low); the first two are the free functions at RVAs 0x1e5860 and 0x1e60b0, named as in merged units
// QuestHashHeader, QuestHashHeader::unk00, QuestHashTable, QuestHashMap, QuestHashTable::Entry, QuestHashTable::Entry::key, QuestHashTable::Entry::value, QuestHashTable::Entry::unk0C, QuestHashTable::Entry::nextEntry: GUESS(low)
// QuestHashTable::unk00, QuestHashTable::capacity, QuestHashTable::freeCount, QuestHashTable::goodCount, QuestHashTable::sentinel, QuestHashTable::unk18, QuestHashTable::entries: GUESS(low)
// QuestHashTable::HashOf, QuestHashTable::GetValue, QuestHashTable::Remove, QuestHashTable::Insert, QuestHashTable::Grow, QuestHashTable::SetEntry, QuestHashTable::GetNewEntry: GUESS(low)
// BGSStoryManagerTreeForm::unk24, BGSStoryManagerNodeBase::unk3C, BGSStoryManagerQuestNode::unkC4, BGSStoryManagerQuestNode::Function5382a0: GUESS(low)
// Insert: the template body follows the merged unit reconstruction/unmapped/support/Function_539290.cpp (0x539290, CC0-1.0); its two instances stand for 0x539290 and 0x539420 and are not compared here
// Adapted bodies: QuestHashTable::Insert, SetEntry and GetNewEntry follow this repository's reconstruction/unmapped/support/Function_539290.h/.cpp (CC0-1.0). The array's operator[] follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:468 (MIT); that body was not opened.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:475 resembles BSTArray::Data (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:1140 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:651 resembles BSTArray::Clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_a_o2.cpp:704 resembles BSTArray::RemoveAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../../../reconstruction/skyrim_shared/forms/TESForm.h"

class TESQuest;

struct CRC32Calculator
{
    // Hashes the eight bytes of a key into the out word.
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

TESForm* LookupFormByID(FormID a_formID);
void     SetInitialized(TESForm* a_form, bool a_set);

// kInitializedBit: GUESS(low); the index of the initialized record flag
constexpr std::uint32_t kInitializedBit = 3;

// Whether the form's load-time pointer resolution has run.
inline bool IsInitialized(const TESForm* a_form)
{
    return ((a_form->formFlags >> kInitializedBit) & 1) != 0;
}

// The low 32 bits of a pointer field that still holds the form ID written at load time.
template <class T>
inline FormID FormIDOf(T* a_field)
{
    return static_cast<FormID>(reinterpret_cast<std::uintptr_t>(a_field));
}

// The storage half of an array: the element buffer and its capacity.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_keepCount, std::uint32_t a_unused1, std::uint32_t a_unused2,
                    std::uint32_t a_elemSize);

    // 00
    void* data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "allocator size");

// The count half of an array.
class BSTArrayBase
{
public:
    std::uint32_t Size() const { return size; }

    // Moves a_count elements from index a_from down to index a_to.
    void RemoveElements(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count,
                        std::uint32_t a_elemSize);

    // 00
    std::uint32_t size;
    // 04
    std::uint32_t unk04;
};
static_assert(sizeof(BSTArrayBase) == 0x8, "array base size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* Data() { return static_cast<T*>(data); }
    T& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    // Empties the array without releasing its storage.
    void Clear()
    {
        if (data) {
            size = 0;
        }
    }

    // Removes one element, shifting the later ones down.
    void RemoveAt(std::uint32_t a_index)
    {
        if (Size() == 1) {
            Clear();
        } else {
            RemoveElements(data, a_index, a_index + 1, Size() - a_index - 1, sizeof(T));
            --size;
        }
    }

    // Sets the element count, growing the storage when it is too small.
    bool Resize(std::uint32_t a_count)
    {
        if (a_count != 0 && a_count != size && a_count > capacity) {
            const bool grown = capacity == 0 ? Allocate(a_count, sizeof(T)) : Reallocate(a_count, size, 0, 0, sizeof(T));
            if (!grown) {
                return false;
            }
        }
        size = a_count;
        return true;
    }
};
static_assert(sizeof(BSTArray<float>) == 0x18, "array size");

// The chained hash table of a story manager quest map, keyed by quest.
template <class Value>
struct QuestHashTable
{
    struct Entry
    {
        // 00
        TESQuest* key;
        // 08
        Value value;
        // 0C
        std::uint32_t unk0C;
        // 10
        Entry* nextEntry;
    };
    static_assert(sizeof(Entry) == 0x18, "entry size");

    // The bucket hash of a quest key.
    static std::uint32_t HashOf(const TESQuest* a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uintptr_t>(a_key));
        return hash;
    }

    // Copies the key's value out; false when the key is absent.
    bool GetValue(TESQuest* a_key, Value& a_value)
    {
        const std::uint32_t hash = HashOf(a_key);
        bool found = false;
        if (entries) {
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->nextEntry) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                        break;
                    }
                    entry = entry->nextEntry;
                } while (entry != sentinel);
            }
        }
        return found;
    }

    // Unlinks the key's entry; false when the key is absent.
    bool Remove(TESQuest* a_key)
    {
        const std::uint32_t hash = HashOf(a_key);
        if (!entries) {
            return false;
        }
        Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->nextEntry) {
            return false;
        }
        Entry* previous = nullptr;
        bool found = false;
        do {
            if (entry->key == a_key) {
                found = true;
                Entry*& link = entry->nextEntry;
                Entry* const next = link;
                if (next == sentinel) {
                    if (previous) {
                        previous->nextEntry = sentinel;
                    }
                    link = nullptr;
                } else {
                    link = nullptr;
                    memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                    next->nextEntry = nullptr;
                }
                ++freeCount;
            } else {
                previous = entry;
                entry = entry->nextEntry;
            }
        } while (!found && entry != sentinel);
        return found;
    }

    // Adds the key or replaces its value.
    bool Insert(TESQuest* const& a_key, const Value& a_value, bool* a_replaced);
    void Grow();
    static void SetEntry(Entry* a_slot, TESQuest* const& a_key, const Value& a_value, Entry* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->nextEntry = a_next;
    }
    Entry* GetNewEntry(Entry* a_table)
    {
        Entry* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                goodCount = (goodCount - 1) & mask;
                Entry* candidate = &a_table[goodCount];
                if (candidate->nextEntry == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    // 08
    std::uint32_t freeCount;
    // 0C
    std::uint32_t goodCount;
    // 10
    Entry* sentinel;
    // 18
    std::uint64_t unk18;
    // 20
    Entry* entries;
};
static_assert(sizeof(QuestHashTable<float>) == 0x28, "table size");

template <class Value>
bool QuestHashTable<Value>::Insert(TESQuest* const& a_key, const Value& a_value, bool*)
{
    const std::uint32_t hash = HashOf(a_key);
    for (;;) {
        Entry* table = entries;
        if (table != nullptr) {
            Entry* bucket = &table[hash & (capacity - 1)];
            if (bucket->nextEntry == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }
            Entry* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->nextEntry;
            } while (cursor != sentinel);
            Entry* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                const std::uint32_t existingHash = HashOf(bucket->key);
                Entry* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->nextEntry);
                    bucket->nextEntry = freeSlot;
                } else {
                    Entry* prev = home;
                    while (prev->nextEntry != bucket) {
                        prev = prev->nextEntry;
                    }
                    *freeSlot = *bucket;
                    prev->nextEntry = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

// The word in front of the table proper.
struct QuestHashHeader
{
    // 00
    std::uint64_t unk00;
};

template <class Value>
struct QuestHashMap : public QuestHashHeader, public QuestHashTable<Value>
{
};
static_assert(sizeof(QuestHashMap<float>) == 0x30, "map size");

class BGSStoryManagerTreeForm : public TESForm
{
public:
    // 20
    std::uint32_t lastVisitorID;
    // 24
    std::uint32_t unk24;
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "tree form size");

class TESQuest : public BGSStoryManagerTreeForm
{
};

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    void InitItemImpl() override;  // 13

    // 28
    BGSStoryManagerTreeForm* parent;
    // 30
    BGSStoryManagerNodeBase* previousSibling;
    // 38
    std::uint32_t maxQuests;
    // 3C
    std::uint32_t unk3C;
    // 40
    void* conditions;
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "node base size");

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    void InitItemImpl() override;  // 13, compared: 0x538710

    // The quest's stored hours until reset; zero when it has none.
    float Function5382a0(const TESQuest* a_quest);

    // 48
    BSTArray<TESQuest*> quests;
    // 60
    QuestHashMap<std::uint32_t> perQuestFlags;
    // 90
    QuestHashMap<float> perQuestHoursUntilReset;
    // C0
    std::uint32_t numQuestsToStart;
    // C4
    std::uint32_t unkC4;
    // C8
    BSTArray<float> childrenLastRun;
};
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "quests offset");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestFlags) == 0x60, "flags map offset");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestHoursUntilReset) == 0x90, "hours map offset");
static_assert(offsetof(BGSStoryManagerQuestNode, childrenLastRun) == 0xC8, "last run offset");
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "quest node size");
