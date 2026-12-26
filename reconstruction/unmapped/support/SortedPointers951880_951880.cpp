// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x951880 SortedPointers951880::Partition
// CI hash: 0x951880 ?Partition@SortedPointers951880@@QEAAIPEBXII@Z
// Adapted bodies: none
#include "SortedPointers951880_951880.h"

// Moves the entries above the first one behind it and the others in front of it.
std::uint32_t SortedPointers951880::Partition(const void* a_unused, std::uint32_t a_first, std::uint32_t a_last)
{
    std::uint32_t low = a_first;
    std::uint32_t high = a_last;
    const std::uintptr_t& pivot = entries[a_first];
    while (low < high) {
        while (low < high && Compare(entries[high], pivot) > 0) {
            --high;
        }
        while (low < high && Compare(entries[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Swap(entries[low], entries[high]);
        }
    }
    Swap(entries[a_first], entries[high]);
    return high;
}
