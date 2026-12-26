// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3cbf0 WideBuffer_e3cbf0::Append
// Adapted bodies: none
#include "WideBuffer_e3cbf0.h"

#include <cstring>

// Grows the backing buffer if needed and appends a_count 16-bit elements.
void WideBuffer_e3cbf0::Append(const std::uint16_t* a_src, std::size_t a_count)
{
    if (size + a_count > capacity) {
        capacity += a_count;
        const std::size_t bytes = capacity * sizeof(std::uint16_t);
        if (!data) {
            data = static_cast<std::uint16_t*>(heap->Alloc(bytes, nullptr));
        } else {
            data = static_cast<std::uint16_t*>(gGlobalHeap_e3cbf0->Realloc(data, bytes));
        }
    }
    std::memcpy(data + size, a_src, a_count * sizeof(std::uint16_t));
    size += a_count;
}
