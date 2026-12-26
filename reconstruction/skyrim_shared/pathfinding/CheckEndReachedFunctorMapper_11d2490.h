// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ICheckEndReachedFunctorMapper, CheckEndReachedFunctorMapper: EXE_RTTI; the class sits in an unnamed namespace in the image
// ArrayStorage11d2490, ArrayStorage11d2490::Slot00, ArrayStorage11d2490::Slot01, ArrayStorage11d2490::Slot02, ScrapStorage11d2490, ScrapStorage11d2490::owner, ArrayCount11d2490, ArrayCount11d2490::Reserve, ArrayCount11d2490::AddUninitialized, ArrayCount11d2490::size, ScrapArray11d2490, ScrapArray11d2490::Data, ScrapArray11d2490::Push, ScrapArray11d2490::heap, ScrapArray11d2490::data, ScrapArray11d2490::capacity, ScrapArray11d2490::unk14, ScrapArray11d2490::count, CheckEndReachedFunctorMapper::functors, kNoIndex11d2490, a_owner, a_storage, a_capacity, a_count, a_itemSize, a_value, a_first, a_second, a_third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapArray11d2490;

// Tells the growth step of an array how to reach the array's storage.
class ArrayStorage11d2490
{
public:
    virtual bool Slot00();                // 00
    virtual bool Slot01();                // 01
    virtual void Slot02();                // 02
    virtual ~ArrayStorage11d2490() {}  // 03
};

class ScrapStorage11d2490 : public ArrayStorage11d2490
{
public:
    explicit ScrapStorage11d2490(ScrapArray11d2490* a_owner) : owner(a_owner) {}
    bool Slot00() override;
    bool Slot01() override;
    void Slot02() override;

    ScrapArray11d2490* owner;  // 08
};

constexpr std::uint32_t kNoIndex11d2490 = 0xFFFFFFFF;

// The count of an array and the growth steps all arrays share.
class ArrayCount11d2490
{
public:
    ArrayCount11d2490();   // callee at 0xce0970
    ~ArrayCount11d2490();  // callee at 0xce0ca0

    bool Reserve(const ArrayStorage11d2490& a_storage, std::uint32_t a_count, std::uint32_t a_itemSize);                      // callee at 0xce09f0
    std::uint32_t AddUninitialized(const ArrayStorage11d2490& a_storage, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// An array of pointers in the scrap heap.
struct ScrapArray11d2490
{
    explicit ScrapArray11d2490(std::uint32_t a_capacity) : heap(nullptr), data(nullptr), capacity(0)
    {
        count.Reserve(ScrapStorage11d2490(this), a_capacity, sizeof(void*));
    }
    ~ScrapArray11d2490();  // callee at 0x11d26f0

    void** Data() { return data; }

    void Push(void* const& a_value)
    {
        const std::uint32_t index = count.AddUninitialized(ScrapStorage11d2490(this), capacity, sizeof(void*));
        if (index != kNoIndex11d2490) {
            Data()[index] = a_value;
        }
    }

    void*             heap;      // 00
    void**            data;      // 08
    std::uint32_t     capacity;  // 10
    std::uint32_t     unk14;     // 14
    ArrayCount11d2490 count;     // 18
};
static_assert(offsetof(ScrapArray11d2490, count) == 0x18, "ScrapArray11d2490::count offset");

struct ICheckEndReachedFunctorMapper
{
    virtual ~ICheckEndReachedFunctorMapper();  // 00; callee at 0x12456c0
};

// skyrim_shared/pathfinding/CheckEndReachedFunctorMapper_11d27d0.h declares the class too, without this constructor.
struct CheckEndReachedFunctorMapper : public ICheckEndReachedFunctorMapper
{
    CheckEndReachedFunctorMapper(void* a_first, void* a_second, void* a_third);  // compared: 0x11d2490
    ~CheckEndReachedFunctorMapper() override;                                    // 00

    ScrapArray11d2490 functors;  // 08
};
static_assert(sizeof(CheckEndReachedFunctorMapper) == 0x28, "the size its deleting destructor passes to the delete");
