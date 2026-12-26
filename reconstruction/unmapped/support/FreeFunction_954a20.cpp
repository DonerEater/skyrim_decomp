// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x954a20 Function954a20
// CI hash: 0x954a20 ?Function954a20@@YAIAEAUEntryArray_954a20@@AEBUEntryComparator_954a20@@II@Z
// Adapted bodies: none.
#include "FreeFunction_954a20.h"

namespace
{
    // Exchanges two elements in the entry pointer array by index.
    inline void SwapEntries_954a20(EntryArray_954a20& a_arr, std::uint32_t a_lhs, std::uint32_t a_rhs)
    {
        Entry_954a20*& left = a_arr[a_lhs];
        Entry_954a20*& right = a_arr[a_rhs];
        Entry_954a20* const tmp = left;
        left = right;
        right = tmp;
    }
}

// Partitions an entry pointer array range around the first element by case-insensitive name then form ID.
std::uint32_t Function954a20(EntryArray_954a20& a_arr, const EntryComparator_954a20& a_comp, std::uint32_t a_lo, std::uint32_t a_hi)
{
    std::uint32_t lo = a_lo;
    std::uint32_t hi = a_hi;
    Entry_954a20* const& pivot = a_arr[a_lo];

    while (lo < hi) {
        while (lo < hi && a_comp(a_arr[hi], pivot) > 0) {
            --hi;
        }
        while (lo < hi && a_comp(a_arr[lo], pivot) <= 0) {
            ++lo;
        }
        if (lo < hi) {
            SwapEntries_954a20(a_arr, lo, hi);
        }
    }

    SwapEntries_954a20(a_arr, a_lo, hi);
    return hi;
}
