// Source exposure: mixed (the pinned image listing; through hkVector4.h, community headers (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca0d00 PackBox_ca0d00
// CI hash: 0xca0d00 ?PackBox_ca0d00@@YAXAEAUPackedBoxca0d00@@AEBUFloatBoxca0d00@@I@Z
// OrderedBits_ca0d00, a_value: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_ca0d00.h"

// Turns the bits of four floats into unsigned numbers that sort like the floats.
static inline __m128i OrderedBits_ca0d00(const hkVector4& a_value)
{
    // The four floats are read as integers.
    const __m128i bits = _mm_load_si128(reinterpret_cast<const __m128i*>(a_value.quad));
    // Flip all bits of negative values and the sign bit of the others.
    return _mm_xor_si128(_mm_or_si128(_mm_srai_epi32(bits, 31), g_signBits20c8c10), bits);
}

// Converts a box to unsigned coordinates with half the resolution, raises the upper corner by one, and stores the key beside the lower corner.
void PackBox_ca0d00(PackedBoxca0d00& a_packed, const FloatBoxca0d00& a_box, std::uint32_t a_key)
{
    // Halve the lower corner.
    const __m128i lower = _mm_srli_epi32(OrderedBits_ca0d00(a_box.lower), 1);
    // Halve the upper corner and add one.
    const __m128i upper = _mm_add_epi32(_mm_srli_epi32(OrderedBits_ca0d00(a_box.upper), 1), g_ones20c8c20);
    // The key goes into the last lane in two halves.
    _mm_store_si128(&a_packed.lower, _mm_insert_epi16(_mm_insert_epi16(lower, a_key, 6), a_key >> 16, 7));
    // Store the upper corner.
    _mm_store_si128(&a_packed.upper, upper);
}
