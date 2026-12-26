// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1473b20, Entry_1473b20, CompareBytes_1473b20, SwapEntries_1473b20, Compare_1473b20, unk00, data, length, a_lhs, a_rhs, a_count, a_first, a_mid, a_last, minLen, cmp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1473b20
{
    std::uint64_t unk00;   // 00
    const char*   data;    // 08
    std::size_t   length;  // 10
};
static_assert(offsetof(Entry_1473b20, data) == 0x08, "Entry_1473b20::data offset");
static_assert(offsetof(Entry_1473b20, length) == 0x10, "Entry_1473b20::length offset");

int  CompareBytes_1473b20(const char* a_lhs, const char* a_rhs, std::size_t a_count);  // callee at 0x128ec60
void SwapEntries_1473b20(Entry_1473b20* a_lhs, Entry_1473b20* a_rhs);                  // callee at 0x1474cb0

inline int Compare_1473b20(const Entry_1473b20* a_lhs, const Entry_1473b20* a_rhs)
{
    const std::size_t minLen = a_rhs->length < a_lhs->length ? a_rhs->length : a_lhs->length;
    const int cmp = CompareBytes_1473b20(a_lhs->data, a_rhs->data, minLen);
    return (cmp == 0 && a_lhs->length != a_rhs->length) ? (a_lhs->length > a_rhs->length ? 1 : -1) : cmp;
}

void Function1473b20(Entry_1473b20* a_first, Entry_1473b20* a_mid, Entry_1473b20* a_last);  // compared: 0x1473b20
