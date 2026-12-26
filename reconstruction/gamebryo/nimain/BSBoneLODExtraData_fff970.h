// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its functor and its sorted insert repeat the matched 0xfffbf0 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffbf0.h), whose header cannot be included because its string has no destructor.
// Adapted bodies: BSTArray::InsertSorted, BSTArray::FindInsertIndex, BSTArrayAllocatorFunctor::BSTArrayAllocatorFunctor, from the header for 0xfffbf0 named above.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneLODExtraData, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// Allocate, Reallocate, Deallocate, NiExtraData, name, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddBoneLOD, BoneLODEntry, key, lodName, InsertSorted, FindInsertIndex, InsertSlotce0ab0, count, unk04, block, room, unk0C, owner, lods, unk08, grower, found, total, low, high, middle, above, entry: GUESS(low)
// a_key, a_name, a_item and the functor parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"

// One element of the sorted array: a 32 bit key and a string.
struct BoneLODEntry
{
    BoneLODEntry(std::uint32_t a_key, const BSFixedString& a_name) : key(a_key), lodName(a_name) {}
    BoneLODEntry(const BoneLODEntry& a_other) : key(a_other.key), lodName(a_other.lodName) {}

    std::uint32_t key;      // 00
    BSFixedString lodName;  // 08
};
static_assert(sizeof(BoneLODEntry) == 0x10, "BoneLODEntry size");

class BSTArrayHeapAllocator
{
public:
    void*         block;  // 00
    std::uint32_t room;   // 08
    std::uint32_t unk0C;  // 0C
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCopy, std::uint32_t a_shift,
            std::uint32_t a_backCopy, std::uint32_t a_elementBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Opens one gap at an index, growing through the functor; false when it cannot grow. Callee at 0xce0ab0.
    bool InsertSlotce0ab0(IAllocatorFunctor& a_grower, void* a_block, std::uint32_t a_room, std::uint32_t a_index,
        std::uint32_t a_elementBytes);

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_target) :
        owner(a_target)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementBytes) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCopy, std::uint32_t a_shift,
        std::uint32_t a_backCopy, std::uint32_t a_elementBytes) override;
    void Deallocate() override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Inserts an element in key order; an equal key goes in front of the one already there.
    void InsertSorted(const T& a_item)
    {
        std::uint32_t index = FindInsertIndex(a_item);
        if (index == 0xFFFFFFFFu) {
            return;
        }

        bool opened;
        {
            BSTArrayAllocatorFunctor<Allocator> grower(this);
            opened = InsertSlotce0ab0(grower, this->block, this->room, index, sizeof(T));
        }
        if (opened) {
            T* slot = static_cast<T*>(this->block) + index;
            ::new (slot) T(a_item);
        }
    }

    // Binary search over the keys: the index of a match, else the index where the key belongs.
    std::uint32_t FindInsertIndex(const T& a_item) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        std::uint32_t total = this->count;
        std::int32_t low = 0;
        if (total == 0) {
            found = static_cast<std::uint32_t>(low);
        } else {
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == 0xFFFFFFFFu) {
                std::uint32_t middle = low + ((high - low) >> 1);
                const T* entry = static_cast<const T*>(this->block) + middle;
                const bool above = a_item.key > entry->key;
                if (!above && a_item.key < entry->key) {
                    high = middle - 1;
                } else if (!above) {
                    found = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (found == 0xFFFFFFFFu) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        return found;
    }
};

class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBoneLODExtraData : public NiExtraData
{
public:
    void AddBoneLOD(std::uint32_t a_key, const BSFixedString& a_name);  // compared: 0xfff970

    BSTArray<BoneLODEntry> lods;  // 18
};
static_assert(offsetof(BSBoneLODExtraData, lods) == 0x18, "BSBoneLODExtraData lods offset");
static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData size");
