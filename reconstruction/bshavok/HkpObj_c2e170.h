// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// HkpObj_c2e170, Node_c2e170, Entry_c2e170, unk00, vec10, unk20, key30, node, unk10, entries, count, LengthSquared3_c2e170, SortEntries, a_vec: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Referenced item holding a 3-component vector and integer priority key.
struct Node_c2e170
{
    std::uint8_t unk00[0x10];  // 00
    __m128       vec10;        // 10
    std::uint8_t unk20[0x10];  // 20
    std::int32_t key30;        // 30
};
static_assert(offsetof(Node_c2e170, vec10) == 0x10, "Node_c2e170::vec10 offset");
static_assert(offsetof(Node_c2e170, key30) == 0x30, "Node_c2e170::key30 offset");

// Fixed-size table entry pointing to a sortable node.
struct Entry_c2e170
{
    std::uint64_t unk00;  // 00
    Node_c2e170*  node;   // 08
    double        unk10;  // 10
};
static_assert(sizeof(Entry_c2e170) == 0x18, "Entry_c2e170 size");
static_assert(offsetof(Entry_c2e170, node) == 0x08, "Entry_c2e170::node offset");

// Small entry table sorted by node key and squared 3D vector length.
struct HkpObj_c2e170
{
    void SortEntries();

    Entry_c2e170 entries[4];  // 00
    std::int32_t count;       // 60
};
static_assert(offsetof(HkpObj_c2e170, count) == 0x60, "HkpObj_c2e170::count offset");

// Computes the 3-component squared length of a SIMD vector as a scalar float.
inline float LengthSquared3_c2e170(const __m128 a_vec)
{
    const __m128 sq = _mm_mul_ps(a_vec, a_vec);  // square each vector lane for dot3
    const __m128 y = _mm_shuffle_ps(sq, sq, 0x55);  // extract y-squared into lane 0
    const __m128 xy = _mm_add_ss(y, sq);  // sum x-squared and y-squared in scalar lane
    const __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);  // extract z-squared into lane 0
    const __m128 sum = _mm_add_ss(z, xy);  // add z-squared into scalar dot3 total
    float out;
    _mm_store_ss(&out, sum);  // store scalar dot product result as float
    return out;
}
