// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Allocator137a430, OwnerPrefix137a430, OwnerBase137a430, OwnerDerived137a430, Record137a430: GUESS(low) STANDIN; original class names unknown
// value_type, allocate, deallocate, owner, unk00, unk08, first, second, third, active, a_count, a_ptr, a_owner, a_first, a_second, a_third: GUESS(low)
// gGlobalAllocFn, gGlobalFreeFn: GUESS(low); declared in the included FreeFunction_14261c0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_14261c0.h"

// Allocator forwarding block allocations to the global hook and releases through the global free hook.
template <class T>
struct Allocator137a430
{
    using value_type = T;

    Allocator137a430() = default;

    // Converts from another specialization of this stateless allocator.
    template <class U>
    Allocator137a430(const Allocator137a430<U>&)
    {
    }

    // Allocates storage for a_count elements via the global allocation hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T)));
    }

    // Releases a block via the global free hook when hooks are installed.
    void deallocate(T* a_ptr, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_ptr);
        }
    }
};

// Prefix base placing OwnerBase137a430 at offset 0x148 inside OwnerDerived137a430.
struct OwnerPrefix137a430
{
    std::uint8_t unk00[0x148];  // 000
};
static_assert(sizeof(OwnerPrefix137a430) == 0x148, "OwnerPrefix137a430 size");

// Secondary base passed as the owner pointer to Record137a430.
struct OwnerBase137a430
{
    std::uint64_t unk00;  // 000
};

// Owner type whose OwnerBase137a430 subobject lies at offset 0x148.
struct OwnerDerived137a430 : public OwnerPrefix137a430, public OwnerBase137a430
{
};

// Inactive record initialized by the constructor at 0x12ed940 and held inside a shared pointer.
class Record137a430
{
public:
    // Initializes the embedded state and attaches the owner and three values.
    Record137a430(OwnerBase137a430* a_owner, void* a_first, void* a_second, void* a_third);  // callee at 0x12ed940, declared only

    OwnerBase137a430* owner;     // 00
    std::uint64_t     unk08[5];  // 08
    void*             first;     // 30
    void*             second;    // 38
    void*             third;     // 40
    bool              active;    // 48
};
static_assert(sizeof(Record137a430) == 0x50, "Record137a430 size");
