// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedVector<T, N>::push_back, reconstruction/unmapped/support/FixedVector_139e5c0.h, CC0-1.0
// PushBack146e250, FixedVec146e250, Elem146e250, Sub146e250: GUESS(low) STANDIN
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

struct Sub146e250
{
    Sub146e250();
    Sub146e250(const Sub146e250&);
    ~Sub146e250();
    std::uint8_t unk00[0x60];
};
static_assert(sizeof(Sub146e250) == 0x60, "Sub146e250 size");

struct Elem146e250
{
    ~Elem146e250();
    Sub146e250 sub00;
    Sub146e250 sub60;
};
static_assert(sizeof(Elem146e250) == 0xC0, "Elem146e250 size");

class FixedVec146e250
{
public:
    static constexpr std::size_t kInlineCap = 8;
    Elem146e250* local() { return reinterpret_cast<Elem146e250*>(storage); }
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
            local()[i].~Elem146e250();
    }
    std::vector<Elem146e250> heap;  // 00
    std::size_t count;              // 18
    std::aligned_storage_t<sizeof(Elem146e250), alignof(Elem146e250)> storage[kInlineCap];  // 20
};

void PushBack146e250(FixedVec146e250& a_self, const Elem146e250& a_value);  // compared: 0x146e250
