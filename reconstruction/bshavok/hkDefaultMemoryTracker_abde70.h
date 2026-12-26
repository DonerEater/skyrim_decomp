// Source exposure: mixed (run-time type information; sibling decompilation code; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive
// hkDefaultMemoryTracker: EXE_RTTI
// ClassAlloc, typeName, size, flags, hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ptr, a_elements, a_first, a_last, a_less, again, high, low, pivot, highElement, lowElement, swapped: GUESS(low)
#pragma once

#include <cstdint>

// Havok's record of the live objects of each class.
class hkDefaultMemoryTracker
{
public:
    struct ClassAlloc
    {
        const char*   typeName;  // 00
        std::uint64_t size;      // 08
        void*         ptr;       // 10
        std::int32_t  flags;     // 18
    };
    static_assert(sizeof(ClassAlloc) == 0x20, "hkDefaultMemoryTracker::ClassAlloc size");
};

namespace hkAlgorithm
{
    // The copies of elements are aligned to 16 bytes, for element types that hold vectors.
    template <class T, class Less>
    void quickSortRecursive(T* a_elements, std::int32_t a_first, std::int32_t a_last, Less a_less)
    {
    again:
        std::int32_t       high = a_last;
        std::int32_t       low = a_first;
        __declspec(align(16)) T pivot = a_elements[(a_first + a_last) >> 1];
        do {
            while (a_less(a_elements[low], pivot)) {
                ++low;
            }
            while (a_less(pivot, a_elements[high])) {
                --high;
            }
            if (high >= low) {
                if (high != low) {
                    T* const highElement = a_elements + high;
                    T* const lowElement = a_elements + low;
                    __declspec(align(16)) T swapped = *highElement;
                    *highElement = *lowElement;
                    *lowElement = swapped;
                }
                --high;
                ++low;
            }
        } while (low <= high);

        if (a_first < high) {
            quickSortRecursive(a_elements, a_first, high, a_less);
        }
        if (low < a_last) {
            a_first = low;
            goto again;
        }
    }
}
