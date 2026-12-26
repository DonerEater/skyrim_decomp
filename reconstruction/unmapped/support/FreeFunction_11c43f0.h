// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Function11c43f0, AllocContextScope11c43f0, RefObject11c43f0, RefPtr11c43f0, ArrayCount11c43f0, ScrapAllocator11c43f0, ScrapArray11c43f0, Collector11c43f0, Owner11c43f0, CheckSource11c43f0, g_allocContext11c43f0, g_collector11c43f0, saved, refCount, ptr, allocator, data, capacity, count, Deallocate, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Collect, ProcessItem, a_context, a_self, a_source, a_param, a_extra, a_item, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Thread-local allocation context tag.
extern __declspec(thread) std::uint32_t g_allocContext11c43f0;

// Restores the thread-local allocation context when leaving the scope.
class AllocContextScope11c43f0
{
public:
    // Switches the thread-local context and remembers the previous value.
    explicit AllocContextScope11c43f0(std::uint32_t a_context) : saved(g_allocContext11c43f0)
    {
        g_allocContext11c43f0 = a_context;
    }

    // Restores the saved thread-local context.
    ~AllocContextScope11c43f0()
    {
        g_allocContext11c43f0 = saved;
    }

private:
    std::uint32_t saved;
};

// Intrusively reference-counted polymorphic item.
class RefObject11c43f0
{
public:
    virtual ~RefObject11c43f0();  // 00

    long refCount;  // 08
};
static_assert(offsetof(RefObject11c43f0, refCount) == 0x08, "RefObject11c43f0::refCount offset");

// Owns one intrusive reference to a RefObject11c43f0.
struct RefPtr11c43f0
{
    // Releases the reference and deletes the object when the count reaches zero.
    ~RefPtr11c43f0()
    {
        RefObject11c43f0* const target = ptr;
        // atomic: the reference count is shared between threads
        if (target && _InterlockedDecrement(&target->refCount) == 0) {
            delete target;
        }
    }

    RefObject11c43f0* ptr;  // 00
};
static_assert(sizeof(RefPtr11c43f0) == 0x08, "RefPtr11c43f0 size");

// Tracks the element count of a scratch array.
struct ArrayCount11c43f0
{
    ArrayCount11c43f0();   // callee at 0xce0970
    ~ArrayCount11c43f0();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};
static_assert(sizeof(ArrayCount11c43f0) == 0x04, "ArrayCount11c43f0 size");

// Scratch-heap storage base of the array.
struct ScrapAllocator11c43f0
{
    // Starts out without storage.
    ScrapAllocator11c43f0() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*          allocator;  // 00
    RefPtr11c43f0* data;       // 08
    std::uint32_t  capacity;   // 10
};
static_assert(sizeof(ScrapAllocator11c43f0) == 0x18, "ScrapAllocator11c43f0 size");

// Scratch-heap backed array of intrusive smart pointers.
struct ScrapArray11c43f0 : public ScrapAllocator11c43f0, public ArrayCount11c43f0
{
    // Starts out empty.
    ScrapArray11c43f0() {}

    // Destroys all elements and returns storage to the scratch heap.
    ~ScrapArray11c43f0()
    {
        if (data) {
            const std::uint32_t n = count;
            RefPtr11c43f0* item = data;
            for (std::uint32_t i = 0; i < n; ++i) {
                item->~RefPtr11c43f0();
                ++item;
            }
            Deallocate();
            count = 0;
        }
    }
};
static_assert(sizeof(ScrapArray11c43f0) == 0x20, "ScrapArray11c43f0 size");

// Populates a scratch array of items for a given source and parameter.
class Collector11c43f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Collect(void* a_source, float a_param, ScrapArray11c43f0& a_out);  // 07
};

// Processes collected items one by one until one stops traversal.
class Owner11c43f0
{
public:
    bool ProcessItem(const RefPtr11c43f0& a_item, void* a_source, float a_param, void* a_extra);  // callee at 0x11c4560
};

extern Collector11c43f0* g_collector11c43f0;

bool CheckSource11c43f0(void* a_source);  // callee at 0x11b70b0

void Function11c43f0(Owner11c43f0* a_self, void* a_source, float a_param, void* a_extra);  // compared: 0x11c43f0
