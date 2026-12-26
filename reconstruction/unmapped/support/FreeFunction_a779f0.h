// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// MemManager_a779f0, g_memManager_a779f0, g_memInitState_a779f0, InitMemManager_a779f0: GUESS(low)
// FixedStr_a779f0, SubObj_a779f0, Item_a779f0, IAllocatorFunctor_a779f0, HeapAlloc_a779f0: GUESS(low)
// HeapAllocFunctor_a779f0, ArrayBase_a779f0, PtrArray_a779f0, Owner_a779f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct MemManager_a779f0;

extern MemManager_a779f0 g_memManager_a779f0;
extern std::int32_t g_memInitState_a779f0;

void InitMemManager_a779f0(MemManager_a779f0* a_mgr, std::int32_t* a_state);

struct MemManager_a779f0
{
    static MemManager_a779f0& Instance()
    {
        if (g_memInitState_a779f0 != 2) {
            InitMemManager_a779f0(&g_memManager_a779f0, &g_memInitState_a779f0);
        }
        return g_memManager_a779f0;
    }

    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);

    std::uint64_t unk00;  // 00
};

struct FixedStr_a779f0
{
    FixedStr_a779f0() : data00(nullptr) {}
    FixedStr_a779f0(const FixedStr_a779f0& a_other);
    ~FixedStr_a779f0();
    FixedStr_a779f0& operator=(const FixedStr_a779f0& a_other);

    const char* data00;  // 00
};
static_assert(sizeof(FixedStr_a779f0) == 0x8, "FixedStr_a779f0 size");

struct SubObj_a779f0
{
    SubObj_a779f0(const SubObj_a779f0& a_other);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(SubObj_a779f0) == 0x28, "SubObj_a779f0 size");

struct Item_a779f0
{
    Item_a779f0(const Item_a779f0& a_other) :
        str00(a_other.str00),
        str08(a_other.str08),
        sub10(a_other.sub10)
    {}

    static void* operator new(std::size_t a_size)
    {
        return MemManager_a779f0::Instance().Allocate(a_size, 0, false);
    }

    FixedStr_a779f0 str00;  // 00
    FixedStr_a779f0 str08;  // 08
    SubObj_a779f0 sub10;    // 10
};
static_assert(sizeof(Item_a779f0) == 0x38, "Item_a779f0 size");

struct IAllocatorFunctor_a779f0
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_a779f0() {}
};

struct HeapAlloc_a779f0
{
    HeapAlloc_a779f0();
    ~HeapAlloc_a779f0();

    void* QBuffer() const { return data00; }
    std::uint32_t QAllocSize() const { return capacity08; }

    void* data00;              // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(HeapAlloc_a779f0) == 0x10, "HeapAlloc_a779f0 size");

struct HeapAllocFunctor_a779f0 : IAllocatorFunctor_a779f0
{
    explicit HeapAllocFunctor_a779f0(HeapAlloc_a779f0* a_alloc) : alloc08(a_alloc) {}
    ~HeapAllocFunctor_a779f0() override {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    HeapAlloc_a779f0* alloc08;  // 08
};

struct ArrayBase_a779f0
{
    ArrayBase_a779f0();

    std::uint32_t QSize() const { return size00; }
    std::uint32_t AddUninitialized(const IAllocatorFunctor_a779f0& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size00;  // 00
};

struct PtrArray_a779f0 : HeapAlloc_a779f0, ArrayBase_a779f0
{
    ~PtrArray_a779f0();

    Item_a779f0** Items() const { return static_cast<Item_a779f0**>(QBuffer()); }
    Item_a779f0* const& operator[](std::uint32_t a_idx) const { return Items()[a_idx]; }

    std::uint32_t Add(Item_a779f0* const& a_item)
    {
        const std::uint32_t idx = AddUninitialized(HeapAllocFunctor_a779f0(this), QAllocSize(), sizeof(Item_a779f0*));
        new (&Items()[idx]) Item_a779f0*(a_item);
        return idx;
    }
};
static_assert(sizeof(PtrArray_a779f0) == 0x18, "PtrArray_a779f0 size");

struct Owner_a779f0
{
    Owner_a779f0(const Owner_a779f0& a_other);  // compared: 0xa779f0

    FixedStr_a779f0 str00;    // 00
    FixedStr_a779f0 str08;    // 08
    std::uint8_t flag10;      // 10
    PtrArray_a779f0 items18;  // 18
};
static_assert(offsetof(Owner_a779f0, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(Owner_a779f0, items18) == 0x18, "items18 offset");
