// Source exposure: mixed (community headers; CrashLogger PDB names, through an included header; 2013 symbol map names; names from the image RTTI; the pinned image listing).
// Code origin: the compared function and the array are written from the pinned image listing; the table clearing follows bsscript/BSTScatterTableBase_9bb380.h and bscore/KeyTable_14fa20.h, the lock guard skyrim_shared/actors/PlayerCharacter_75b510.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase::ClearEachImpl from the merged header bsscript/BSTScatterTableBase_9bb380.h; BSTScatterTableBase::ReleaseEntries from KeyTable::ReleaseEntries of the merged header bscore/KeyTable_14fa20.h; BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard from the merged header skyrim_shared/actors/PlayerCharacter_75b510.h, which has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110 (MIT)
// TESWorldSpace: EXE_RTTI STANDIN; the one caller found, at 0x30afe0, stores the tables of this class in the object first. Declared again because no merged definition types these two members
// TESWorldSpace::Function310230, TESWorldSpace::unk000: GUESS(low)
// fixedPersistentRefMap, mobilePersistentRefs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map is declared without its first 8 bytes and its arrays are behind pointers, as the image frees them one by one
// BSTScatterTableBase, ClearEachImpl: STANDIN SYMBOLS(tesv-2013-map); as in the merged header bsscript/BSTScatterTableBase_9bb380.h, declared again because that header has its own MemoryManager, which the shared bscore/MemoryManager.h defines too
// Entry, key, value, BSTScatterTableBase::capacity, freeCount, lastFree, sentinel, entries, entry, left, storage, ReleaseEntries, a_visit, a_release, BSTScatterTableBase::unk00, BSTScatterTableBase::unk18: GUESS(low) STANDIN
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::~BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSTArray.h does not destroy the elements of an array
// BSTArray::Clear, BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, element: GUESS(low)
// BSSpinLockGuard, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because PlayerCharacter_75b510.h, which has the same class, also brings in its own form and player classes, and the class in bscore/BSSpinLockGuard_199fa0.h takes the lock out of line
// ReferenceArray, DeleteReferenceArray, a_references, kPersistentReferenceContext, g_lock31df4d8, context, lock, visitor: GUESS(low) STANDIN
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; BSSpinLock: from bscore/ZeroOverheadHeap.h; TESForm, TESObjectREFR, NiPointer: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h; labelled there or in the header it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bscore/ZeroOverheadHeap.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // Take the lock on entry to the scope.
    explicit BSSpinLockGuard(BSSpinLock& lock) : _lock(lock)
    {
        _lock.Lock(0);
    }

    // Give the lock back when the scope ends.
    ~BSSpinLockGuard()
    {
        _lock.Unlock();
    }

private:
    BSSpinLock& _lock;
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();  // callee at 0x2d0fb0 for counted references

    // Destroys the elements and frees the block.
    void Clear()
    {
        T* element = static_cast<T*>(data);
        if (element) {
            if (size) {
                for (std::size_t left = size; left; --left) {
                    element->~T();
                    ++element;
                }
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<NiPointer<TESObjectREFR>>) == 0x18, "BSTArray size");

template <class Key, class Value>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Gives the storage back to where it came from.
    void ReleaseEntries()
    {
        Entry* const storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    // Visits the entries in use, marks them unused and releases the storage.
    template <class Visitor>
    void ClearEachImpl(Visitor& a_visit, bool a_release)
    {
        if (entries) {
            Entry* entry = entries;
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    a_visit(entry->key, entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_release) {
                ReleaseEntries();
                capacity = 0;
                entries = nullptr;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

using ReferenceArray = BSTArray<NiPointer<TESObjectREFR>>;

// Deletes the reference array of an entry.
struct DeleteReferenceArray
{
    void operator()(const std::uint32_t&, ReferenceArray*& a_references) const { delete a_references; }
};

// The memory context for work on the persistent references of a world.
constexpr std::uint32_t kPersistentReferenceContext = 0x6B;

// The lock that the persistent references of all worlds are changed under.
extern BSSpinLock g_lock31df4d8;

class TESWorldSpace
{
public:
    void Function310230();  // compared: 0x310230

    std::uint8_t                                          unk000[0xB0];           // 000
    BSTScatterTableBase<std::uint32_t, ReferenceArray*>   fixedPersistentRefMap;  // 0B0
    ReferenceArray                                        mobilePersistentRefs;   // 0D8
};
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "mobilePersistentRefs offset");
