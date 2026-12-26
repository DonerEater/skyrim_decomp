// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; the Fallout 4 sibling, named by the origin check only; declarations of CombatBehaviorSavedData.h, labelled there).
// Code origin: original; the declarations follow CommonLibSSE-NG, the body of push_back is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_c_f4_mbstarray.cpp:90 resembles BSTArray::push_back (named by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoSlot, owner, a_owner: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, AppendSlot, push_back: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"

#include <cstdint>

// Grows or allocates storage for the array that owns its base.
struct BSTArrayBase::IAllocatorFunctor
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minimumCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimumCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;  // 08
};

// What AppendSlot returns when the array could not grow.
constexpr std::uint32_t kNoSlot = 0xFFFFFFFF;

// Adds a copy of the value at the end, when room for it can be made.
template <class T>
inline void BSTArray<T>::push_back(const T& a_value)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        slot = AppendSlot(functor, capacity, sizeof(T));
    }
    if (slot != kNoSlot) {
        static_cast<T*>(data)[slot] = a_value;
    }
}
