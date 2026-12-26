// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1541850: GUESS(low) STANDIN; the class is not known by name
// BSTArrayAllocatorFunctor, IAllocatorFunctor: EXE_RTTI; the class whose table the constructor uses and its base
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SetAllocSize_ce0c10, Reserve, block, capacity, size, a_functor, a_oldCount, a_newCount, a_itemSize, a_owner, owner, a_first, a_second, first, second, unk04, unk0C, unk10, unk11, unk30, unk34, items, g_flag20d86b0, g_flag3436378: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_c_f2_mbsscraparray-bstarray-nipoint3ops.cpp:31 resembles BSTArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

extern bool g_flag20d86b0;  // external: 0x20d86b0
extern bool g_flag3436378;  // external: 0x3436378

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    // Gets the memory of one array.
    class IAllocatorFunctor
    {
    public:
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    void*         block;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

template <class Allocator>
class BSTArrayAllocatorFunctor : public Allocator::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) :
        owner(a_owner)
    {}

    Allocator* owner;  // 08
};
static_assert(sizeof(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>) == 0x10, "BSTArrayAllocatorFunctor size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    // Gives an array room for more elements; false when there is no memory.
    bool SetAllocSize_ce0c10(const BSTArrayHeapAllocator::IAllocatorFunctor& a_functor, std::uint32_t a_oldCount, std::uint32_t a_newCount, std::uint32_t a_itemSize);  // callee at 0xce0c10, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // cleanup at 0x222980, declared only

    // Makes room for a_newCount elements.
    bool Reserve(std::uint32_t a_newCount)
    {
        return SetAllocSize_ce0c10(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity, a_newCount, sizeof(T));
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class Owner1541850
{
public:
    Owner1541850(void* a_first, void* a_second);  // compared: 0x1541850

    void*           first;   // 00
    void*           second;  // 08
    bool            unk10;   // 10
    bool            unk11;   // 11
    BSTArray<void*> items;   // 18; guess: only the size of an element is known
    bool            unk30;   // 30
    std::uint32_t   unk34;   // 34
};
static_assert(offsetof(Owner1541850, items) == 0x18, "items offset");
static_assert(offsetof(Owner1541850, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Owner1541850, unk34) == 0x34, "unk34 offset");
