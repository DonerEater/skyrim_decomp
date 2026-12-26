// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1adc0 Functione1adc0
// Adapted bodies: none
#include "FreeFunction_e1adc0.h"

// Binary-searches the paged 6-byte record table for (a_key1, a_key2) and returns its signed 16-bit value as a float.
float Functione1adc0(const KerningTable_e1adc0* a_table, std::uint32_t a_key1, std::uint32_t a_key2)
{
    std::int32_t hi = a_table->count20 - 1;
    std::int32_t lo = 0;
    while (lo <= hi) {
        const std::int32_t mid = (lo + hi) / 2;
        const std::uint32_t pos = a_table->baseOffset24 + static_cast<std::uint32_t>(mid * 6);
        const std::uint32_t val1 = a_table->buffer10->ReadU16(pos);
        const std::uint32_t val2 = a_table->buffer10->ReadU16(pos + 2u);
        if (val1 == a_key1 && val2 == a_key2) {
            return static_cast<float>(a_table->buffer10->ReadS16(pos + 4u));
        }
        const bool greater = (val1 == a_key1) ? (val2 > a_key2) : (val1 > a_key1);
        if (greater) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return 0.0f;
}
