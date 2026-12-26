// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14ed950, Entry_14ed950, RefObj_14ed950, RefPtr_14ed950, GlobalParam_14ed950, Manager_14ed950, g_param_14ed950, kEntryLimit_14ed950, kExtraSize_14ed950, Slot01, Slot02, Shutdown, DeleteThis, DecRefCount, Reset, GetAt, SetAt, RemoveAll, ClearGlobal, refCount, ptr, entries28, cap30, size32, count34, grow36, initialized38, ref48, ref50, extraC0, unk00, unk08, unk10, unk18, unk20, unk39, unk3A, unk3C, unk40, unk58, a_index, a_value, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

constexpr std::int32_t kEntryLimit_14ed950 = 0x9F;
constexpr std::size_t  kExtraSize_14ed950 = 0x50;

class Entry_14ed950
{
public:
    virtual ~Entry_14ed950();     // 00
    virtual void Slot01() = 0;    // 08
    virtual void Slot02() = 0;    // 10
    virtual void Shutdown() = 0;  // 18
};

class RefObj_14ed950
{
public:
    virtual ~RefObj_14ed950();  // 00
    virtual void DeleteThis();  // 08

    void DecRefCount()
    {
        // Atomic decrement of intrusive reference count.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(RefObj_14ed950, refCount) == 0x08, "RefObj_14ed950::refCount offset");

struct RefPtr_14ed950
{
    void Reset()
    {
        RefObj_14ed950* const old = ptr;
        if (old != nullptr) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    RefObj_14ed950* ptr;  // 00
};

struct GlobalParam_14ed950
{
    void ClearGlobal();  // callee at 0x152afd0, declared only
};

extern GlobalParam_14ed950 g_param_14ed950;  // data at 0x3698ab0, declared only

struct Manager_14ed950
{
    Entry_14ed950* GetAt(std::uint32_t a_index) const
    {
        return entries28[a_index];
    }

    void SetAt(std::uint32_t a_index, Entry_14ed950* a_value)
    {
        if (a_index >= size32) {
            size32 = static_cast<std::uint16_t>(a_index + 1);
            if (a_value != nullptr) {
                ++count34;
            }
        } else {
            if (a_value != nullptr) {
                if (entries28[a_index] == nullptr) {
                    ++count34;
                }
            } else {
                if (entries28[a_index] != nullptr) {
                    --count34;
                }
            }
        }
        entries28[a_index] = a_value;
    }

    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < size32; ++i) {
            entries28[i] = nullptr;
        }
        size32 = 0;
        count34 = 0;
    }

    std::uint64_t   unk00;          // 00
    std::uint64_t   unk08;          // 08
    std::uint64_t   unk10;          // 10
    std::uint64_t   unk18;          // 18
    std::uint64_t   unk20;          // 20
    Entry_14ed950** entries28;      // 28
    std::uint16_t   cap30;          // 30
    std::uint16_t   size32;         // 32
    std::uint16_t   count34;        // 34
    std::uint16_t   grow36;         // 36
    bool            initialized38;  // 38
    std::uint8_t    unk39;          // 39
    std::uint16_t   unk3A;          // 3A
    std::uint32_t   unk3C;          // 3C
    std::uint64_t   unk40;          // 40
    RefPtr_14ed950  ref48;          // 48
    RefPtr_14ed950  ref50;          // 50
    std::uint64_t   unk58[13];      // 58
    void*           extraC0;        // C0
};
static_assert(offsetof(Manager_14ed950, entries28) == 0x28, "Manager_14ed950::entries28 offset");
static_assert(offsetof(Manager_14ed950, size32) == 0x32, "Manager_14ed950::size32 offset");
static_assert(offsetof(Manager_14ed950, count34) == 0x34, "Manager_14ed950::count34 offset");
static_assert(offsetof(Manager_14ed950, initialized38) == 0x38, "Manager_14ed950::initialized38 offset");
static_assert(offsetof(Manager_14ed950, ref48) == 0x48, "Manager_14ed950::ref48 offset");
static_assert(offsetof(Manager_14ed950, ref50) == 0x50, "Manager_14ed950::ref50 offset");
static_assert(offsetof(Manager_14ed950, extraC0) == 0xC0, "Manager_14ed950::extraC0 offset");

// Shuts down and deletes all registered entries, releases references, clears global shader params, and frees extraC0.
void Function14ed950(Manager_14ed950* a_self);  // compared: 0x14ed950
