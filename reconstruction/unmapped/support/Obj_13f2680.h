// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; declarations from the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; FixedVector_13f2680 follows FixedVector13fa000 in FixedVector13fa000.h, and member types come from Element13f6410.h and FixedVector13fa000_13fa0f0.h.
// SPDX-License-Identifier: CC0-1.0
// Obj_13f2680, FixedVector_13f2680, unk000, unkED0, unk1478, unk2B38, heap, count, storage, clear, emplace, local, a_other: GUESS(low) STANDIN
// Record13f6410, Element13fb480, HookAllocator1281c90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "Element13f6410.h"
#include "FixedVector13fa000_13fa0f0.h"

template <class T, std::size_t Room>
class FixedVector_13f2680
{
public:
    // noexcept: 0x13f2680 has a terminate state covering the move-assignment into this subobject.
    FixedVector_13f2680(FixedVector_13f2680&& a_other) noexcept :
        heap(),
        count(0)
    {
        *this = std::move(a_other);
    }

    ~FixedVector_13f2680()
    {
        clear();
    }

    // noexcept: the exception data of 0x13f2680 has a terminate state over the vector _Tidy call here.
    FixedVector_13f2680& operator=(FixedVector_13f2680&& a_other) noexcept
    {
        clear();
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                emplace(i, std::move(a_other.local()[i]));
            }
            count = a_other.count;
            a_other.clear();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // noexcept: matches FixedVector_13f2680<Element13fb480, 4>::clear at 0x1404510; 0x13f2680 has terminate state 0 over cleanup.
    void clear() noexcept
    {
        if (heap.empty()) {
            for (std::size_t i = 0; i < count; ++i) {
                local()[i].~T();
            }
        } else {
            heap.clear();
        }
        count = 0;
    }

    void emplace(std::size_t a_index, T&& a_value)
    {
        ::new (static_cast<void*>(&local()[a_index])) T(std::move(a_value));
    }

    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, HookAllocator1281c90<T>> heap;                 // 00
    std::size_t count;                                            // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

// noinline: the image calls this clear instantiation out of line, at 0x1404510.
extern template void FixedVector_13f2680<Element13fb480, 4>::clear() noexcept;
// noinline: the image calls this step of the vector out of line, at 0x1273e60.
extern template void std::vector<Element13fb480, HookAllocator1281c90<Element13fb480>>::_Tidy();

struct Obj_13f2680
{
    Obj_13f2680(Obj_13f2680&& a_other);

    Record13f6410                       unk000;   // 0000
    Element13fb480                      unkED0;   // 0ED0
    FixedVector_13f2680<Element13fb480, 4> unk1478; // 1478
    std::uint64_t                       unk2B38;  // 2B38
};
static_assert(offsetof(Obj_13f2680, unkED0) == 0xED0, "Obj_13f2680::unkED0 offset");
static_assert(offsetof(Obj_13f2680, unk1478) == 0x1478, "Obj_13f2680::unk1478 offset");
static_assert(offsetof(Obj_13f2680, unk2B38) == 0x2B38, "Obj_13f2680::unk2B38 offset");
static_assert(sizeof(Obj_13f2680) == 0x2B40, "Obj_13f2680 size");
