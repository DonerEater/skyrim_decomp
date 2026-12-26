// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the standard library allocate_shared template.
// SPDX-License-Identifier: CC0-1.0
// Deallocate_1417890, Dep_1417890, Counter_1417890, Item_1417890, Alloc_1417890, g_allocFn_1417890, field00, nextId08, dep00, id10, field18, field1A, field1C, value_type, allocate, deallocate: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

extern void* (*g_allocFn_1417890)(std::size_t a_size);
void Deallocate_1417890(void* a_ptr);

struct Dep_1417890
{
    std::uint64_t field00;
};

struct Counter_1417890
{
    std::uint64_t field00;
    std::atomic<std::uint64_t> nextId08;
};

struct Item_1417890
{
    std::shared_ptr<Dep_1417890> dep00;
    std::uint64_t id10;
    std::uint16_t field18;
    std::uint16_t field1A;
    std::uint16_t field1C;

    Item_1417890(
        std::shared_ptr<Dep_1417890> a_dep,
        Counter_1417890* const& a_counter,
        std::uint16_t a_w1,
        std::uint16_t a_w2)
        : dep00(a_dep)
        , id10(a_counter->nextId08.fetch_add(1))
        , field18(0xFFFF)
        , field1A(a_w1)
        , field1C(a_w2)
    {
    }
};

template <class T>
struct Alloc_1417890
{
    using value_type = T;

    Alloc_1417890() = default;

    template <class U>
    Alloc_1417890(const Alloc_1417890<U>&)
    {
    }

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocFn_1417890(a_count * sizeof(T)));
    }

    void deallocate(T* a_ptr, std::size_t)
    {
        Deallocate_1417890(a_ptr);
    }
};
