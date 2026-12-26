// Source exposure: mixed (the pinned image listing; through bscore/BSSpinLockGuard_199fa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from the included header, labelled there
// Function7935f0, Entry_7935f0, ScrapAlloc_7935f0, ArrayBase_7935f0, IAllocFunctor_7935f0, AllocFunctor_7935f0, ScrapArray_7935f0, Manager_7935f0, Visitor_7935f0, Target_7935f0, g_mgr_7935f0, g_handle_7935f0, ApplyItems_794390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct Entry_7935f0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(Entry_7935f0) == 0x2C, "Entry_7935f0 size");

struct ScrapAlloc_7935f0
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);
    void Deallocate();  // callee at 0xce11f0

    void*         allocator = nullptr;  // 00
    void*         data = nullptr;       // 08
    std::uint32_t capacity = 0;         // 10
    std::uint32_t unk14;                // 14
};
static_assert(sizeof(ScrapAlloc_7935f0) == 0x18, "ScrapAlloc_7935f0 size");

struct IAllocFunctor_7935f0
{
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elemSize) = 0;  // 01
    virtual void Deallocate() = 0;                            // 02
    virtual ~IAllocFunctor_7935f0() {}                        // 03
};

struct AllocFunctor_7935f0 : public IAllocFunctor_7935f0
{
    explicit AllocFunctor_7935f0(ScrapAlloc_7935f0* a_storage) : storage(a_storage) {}
    ~AllocFunctor_7935f0() override {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override { return storage->Allocate(a_num, a_elemSize); }
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elemSize) override
    {
        return storage->Reallocate(a_minNewSize, a_front, a_shift, a_back, a_elemSize);
    }
    void Deallocate() override { storage->Deallocate(); }

    ScrapAlloc_7935f0* storage;  // 08
};

struct ArrayBase_7935f0
{
    ArrayBase_7935f0();   // callee at 0xce0970
    ~ArrayBase_7935f0();  // callee at 0xce0ca0

    bool InitialReserve(IAllocFunctor_7935f0* a_functor, std::uint32_t a_room, std::size_t a_elemSize);  // callee at 0xce09f0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_7935f0) == 0x04, "ArrayBase_7935f0 size");

class ScrapArray_7935f0 : public ScrapAlloc_7935f0, public ArrayBase_7935f0
{
public:
    explicit ScrapArray_7935f0(std::uint32_t a_room)
    {
        AllocFunctor_7935f0 functor(this);
        InitialReserve(&functor, a_room, sizeof(Entry_7935f0));
    }

    ~ScrapArray_7935f0()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};

struct Visitor_7935f0
{
    void Add_7948d0(const std::uint32_t* a_handle);  // callee at 0x7948d0

    ScrapArray_7935f0* items;  // 00
};
static_assert(sizeof(Visitor_7935f0) == 0x08, "Visitor_7935f0 size");

struct Manager_7935f0
{
    void Visit_7945f0(Visitor_7935f0* a_visitor);  // callee at 0x7945f0

    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count10;  // 10
};
static_assert(offsetof(Manager_7935f0, count10) == 0x10, "Manager_7935f0::count10 offset");

extern Manager_7935f0* g_mgr_7935f0;     // data at 0x219e570
extern std::uint32_t   g_handle_7935f0;  // data at 0x3230774

struct Target_7935f0
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
    BSSpinLock    lock0C;  // 0C
    std::uint32_t unk14;   // 14
    std::uint64_t data18;  // 18
};
static_assert(offsetof(Target_7935f0, lock0C) == 0x0C, "Target_7935f0::lock0C offset");
static_assert(offsetof(Target_7935f0, data18) == 0x18, "Target_7935f0::data18 offset");

void ApplyItems_794390(ScrapArray_7935f0* a_items, void* a_dest);  // callee at 0x794390

void Function7935f0(Target_7935f0* a_self);  // compared: 0x7935f0
