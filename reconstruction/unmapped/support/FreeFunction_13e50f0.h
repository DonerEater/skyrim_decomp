// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedVector<T, N>::push_back, reconstruction/unmapped/support/FixedVector_139e5c0.h, CC0-1.0
// PushBack13e50f0, FixedVec13e50f0, Elem13e50f0, SubA13e50f0, SubB13e50f0: GUESS(low) STANDIN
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

struct SubA13e50f0
{
    SubA13e50f0();
    SubA13e50f0(const SubA13e50f0&);
    ~SubA13e50f0();
    std::uint8_t unk00[0x448];
};
static_assert(sizeof(SubA13e50f0) == 0x448, "SubA13e50f0 size");

struct SubB13e50f0
{
    SubB13e50f0();
    SubB13e50f0(const SubB13e50f0&);
    ~SubB13e50f0();
    std::uint8_t unk00[0x238];
};
static_assert(sizeof(SubB13e50f0) == 0x238, "SubB13e50f0 size");

struct Elem13e50f0
{
    SubA13e50f0 sub000;  // 000
    SubB13e50f0 sub448;  // 448
};
static_assert(sizeof(Elem13e50f0) == 0x680, "Elem13e50f0 size");

class FixedVec13e50f0
{
public:
    static constexpr std::size_t kInlineCap = 20;
    Elem13e50f0* local() { return reinterpret_cast<Elem13e50f0*>(storage); }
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
            local()[i].~Elem13e50f0();
    }
    std::vector<Elem13e50f0> heap;  // 00
    std::size_t count;              // 18
    std::aligned_storage_t<sizeof(Elem13e50f0), alignof(Elem13e50f0)> storage[kInlineCap];  // 20
};

void PushBack13e50f0(FixedVec13e50f0& a_self, const Elem13e50f0& a_value);  // compared: 0x13e50f0
