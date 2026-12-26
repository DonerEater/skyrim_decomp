// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeMem_ceb3b0, ReleaseEntry_1095d50, g_allocContext_tls_0x768, AllocContextGuard_1095aa0, CountedPtr_1095aa0: GUESS(low) STANDIN
// Entry_1095aa0, Table_1095aa0, Base_1095aa0, Derived_1095aa0, g_table3337af8, g_ptr3338718: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Obj1095a30.h"

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

struct AllocContextGuard_1095aa0
{
    explicit AllocContextGuard_1095aa0(std::uint32_t a_context) : saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    ~AllocContextGuard_1095aa0()
    {
        g_allocContext_tls_0x768 = saved;
    }

    std::uint32_t saved;  // 00
};

struct CountedPtr_1095aa0
{
    ~CountedPtr_1095aa0()
    {
        Target1095a30* const held = object;
        // atomic: reference count is shared across threads
        if (held && _InterlockedExchangeAdd(&held->unk00, -1) == 1) {
            delete held;
        }
    }

    Target1095a30* object;  // 00
};
static_assert(sizeof(CountedPtr_1095aa0) == 0x8, "CountedPtr_1095aa0 size");

// noexcept: entry release callback cannot throw
void ReleaseEntry_1095d50(std::uint64_t* a_key, CountedPtr_1095aa0* a_value) noexcept;
void FreeMem_ceb3b0(void* a_ptr);

struct Entry_1095aa0
{
    std::uint64_t      key;      // 00
    CountedPtr_1095aa0 counted;  // 08
    Entry_1095aa0*     chain;    // 10
};
static_assert(sizeof(Entry_1095aa0) == 0x18, "Entry_1095aa0 size");

struct Table_1095aa0
{
    void Clear()
    {
        Entry_1095aa0* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left) {
                --left;
                if (entry->chain) {
                    ReleaseEntry_1095d50(&entry->key, &entry->counted);
                    entry->chain = nullptr;
                    entry->counted.~CountedPtr_1095aa0();
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        freeCursor = capacity;
    }

    static constexpr std::size_t kSize = 128;

    std::uint32_t unk00;                                 // 000
    std::uint32_t capacity;                              // 004
    std::uint32_t freeCount;                             // 008
    std::uint32_t freeCursor;                            // 00C
    Entry_1095aa0* sentinel;                             // 010
    std::uint8_t  storage[kSize * sizeof(Entry_1095aa0)];  // 018
    Entry_1095aa0* entries;                              // C18
};
static_assert(offsetof(Table_1095aa0, capacity) == 0x4, "Table_1095aa0::capacity offset");
static_assert(offsetof(Table_1095aa0, freeCursor) == 0xC, "Table_1095aa0::freeCursor offset");
static_assert(offsetof(Table_1095aa0, entries) == 0xC18, "Table_1095aa0::entries offset");

extern Table_1095aa0 g_table3337af8;
extern void*         g_ptr3338718;

class Base_1095aa0
{
public:
    virtual ~Base_1095aa0() {}

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Base_1095aa0) == 0x10, "Base_1095aa0 size");

class Derived_1095aa0 : public Base_1095aa0
{
public:
    Derived_1095aa0();
    ~Derived_1095aa0() override;  // compared: 0x1095aa0 (scalar deleting destructor)
};
static_assert(sizeof(Derived_1095aa0) == 0x10, "Derived_1095aa0 size");
