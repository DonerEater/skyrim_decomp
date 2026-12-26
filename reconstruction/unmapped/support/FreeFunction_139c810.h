// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedVector<T, N>::push_back, reconstruction/unmapped/support/FixedVector_139e5c0.h, CC0-1.0
// PushBack139c810, FixedVec139c810, Elem139c810, Sub139c810: GUESS(low) STANDIN
// g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"

extern const char g_fixedVectorWarning_1acf9f0[];
extern const char g_capacityExceeded_1acf9a0[];

struct Sub139c810
{
    Sub139c810();
    Sub139c810(const Sub139c810& a_other)
        : unk00(0), unk08(0), unk10(0), unk18(0)
    {
        assignFrom(a_other);
    }
    ~Sub139c810();
    Sub139c810& assignFrom(const Sub139c810& a_other);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint8_t unk20[0x100];
};
static_assert(sizeof(Sub139c810) == 0x120, "Sub139c810 size");

struct Elem139c810
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
    std::uint64_t unk08;  // 08
    Sub139c810 sub10;     // 10
};
static_assert(sizeof(Elem139c810) == 0x130, "Elem139c810 size");

class FixedVec139c810
{
public:
    static constexpr std::size_t kInlineCap = 16;
    Elem139c810* local() { return reinterpret_cast<Elem139c810*>(storage); }
    std::size_t capacity() const { return !heap.empty() ? heap.capacity() : kInlineCap; }
    static void warnCapacityExceeded()
    {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3)
                LogConsole_12586a0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024))
                LogSink_12586e0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
        }
    }
    void moveToHeap(std::size_t a_capacity)
    {
        warnCapacityExceeded();
        heap.reserve(a_capacity);
        for (std::size_t i = 0; i < count; ++i)
            heap.insert(heap.end(), local()[i]);
        for (std::size_t i = 0; i < count; ++i)
            local()[i].~Elem139c810();
    }
    std::vector<Elem139c810> heap;  // 00
    std::size_t count;              // 18
    std::aligned_storage_t<sizeof(Elem139c810), alignof(Elem139c810)> storage[kInlineCap];  // 20
};

void PushBack139c810(FixedVec139c810& a_self, const Elem139c810& a_value);  // compared: 0x139c810
