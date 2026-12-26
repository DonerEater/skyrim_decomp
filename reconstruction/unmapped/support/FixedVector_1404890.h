// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included wrapper header took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the merged unmapped/support/FixedVector_139e5c0.h, with the functions that add an item; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); the name, the size and the two numbers after it, as in the names at 0x12ad300 and 0x12ad380
// N, Unknown1, Unknown2, Allocator, heap, count, storage, local, warnCapacityExceeded, destroyLocal, moveToHeap, emplace_back, push_back, item, capacity, newCount, args, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0: GUESS(low)
// Adapted bodies: warnCapacityExceeded, local, the move to the heap and push_back, from FixedVector in unmapped/support/FixedVector_139e5c0.h.
#pragma once

#include <cstddef>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"

// The warning's format and its reason; the texts are not reproduced.
extern const char g_fixedVectorWarning_1acf9f0[];
extern const char g_capacityExceeded_1acf9a0[];

namespace bnet
{
namespace impl
{
// Keeps up to N items in place. When one more is added, all items move to a growing vector, which holds them from then on.
template <class T, std::size_t N, int Unknown1, int Unknown2, class Allocator>
class FixedVector
{
public:
    T* local() { return reinterpret_cast<T*>(storage); }

    void warnCapacityExceeded()
    {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3))
        {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3)
            {
                LogConsole_12586a0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            }
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024))
            {
                LogSink_12586e0(3, g_fixedVectorWarning_1acf9f0, g_capacityExceeded_1acf9a0);
            }
        }
    }

    // Destroys the items held in place.
    void destroyLocal()
    {
        for (std::size_t i = 0; i < count; ++i)
        {
            local()[i].~T();
        }
    }

    // Moves the items held in place to the vector; items whose move may fail are copied if they can be, as when the vector itself grows.
    void moveToHeap(std::size_t capacity)
    {
        heap.reserve(capacity);
        for (std::size_t i = 0; i < count; ++i)
        {
            heap.push_back(std::move_if_noexcept(local()[i]));
        }
        destroyLocal();
    }

    // Adds an item made from the arguments and returns it.
    template <class... Args>
    T& emplace_back(Args&&... args)
    {
        if (!heap.empty())
        {
            heap.emplace_back(std::forward<Args>(args)...);
            count = heap.size();
            return heap.back();
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            warnCapacityExceeded();
            moveToHeap(newCount);
            heap.emplace_back(std::forward<Args>(args)...);
            count = heap.size();
            return heap.back();
        }
        T* item = ::new (static_cast<void*>(&local()[newCount - 1])) T(std::forward<Args>(args)...);
        ++count;
        return *item;
    }

    void push_back(const T& item)
    {
        if (!heap.empty())
        {
            heap.push_back(item);
            count = heap.size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            warnCapacityExceeded();
            moveToHeap(newCount);
            heap.push_back(item);
            count = heap.size();
            return;
        }
        ::new (static_cast<void*>(&local()[newCount - 1])) T(item);
        ++count;
    }

    void push_back(T&& item)
    {
        if (!heap.empty())
        {
            heap.push_back(std::move(item));
            count = heap.size();
            return;
        }
        const std::size_t newCount = count + 1;
        if (newCount > N)
        {
            warnCapacityExceeded();
            moveToHeap(newCount);
            heap.push_back(std::move(item));
            count = heap.size();
            return;
        }
        ::new (static_cast<void*>(&local()[newCount - 1])) T(std::move(item));
        ++count;
    }

    std::vector<T, Allocator>                    heap;        // 00
    std::size_t                                  count;       // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 20
};
}  // namespace impl
}  // namespace bnet
