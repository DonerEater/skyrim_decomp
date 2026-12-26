// Source exposure: mixed (CrashLogger PDB names; one community declaration; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the assignment follows the merged bshavok/hkpMotion.h (marked MIT for its community declarations; the body followed there is original); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHalf: CRASHLOGGER_PDB(59818@2026.10.24)
// hkHalf::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declaration, the body is that of hkpMotion.h
// hkHalf::hkHalf, hkHalf::value, a_value, full, fullBits, UpperHalfToFloat, a_half, bits, value: GUESS(low)
// Adapted bodies: hkHalf::operator=, from reconstruction/bshavok/hkpMotion.h (merged)
// The other Havok header families (hkpCdBody_b3fce0.h, hkReferencedObject_af3a50.h, hkpMotion.h) still declare their own
// hkHalf and cannot be included together with this one.
#pragma once

#include <cstddef>
#include <cstdint>

// Unpacks a float of which only the upper half was kept.
inline float UpperHalfToFloat(std::int16_t a_half)
{
    union
    {
        std::int32_t bits;
        float        value;
    };
    bits = a_half << 16;
    return value;
}

// A float of which only the upper sixteen bits are kept.
class hkHalf
{
public:
    hkHalf() = default;

    // Keeps the sign, the exponent and the first bits of the mantissa.
    hkHalf(float a_value)
    {
        union
        {
            float        full;
            std::int32_t fullBits;
        };
        full = a_value;
        value = static_cast<std::int16_t>(fullBits >> 16);
    }

    // Keeps the sign, the exponent and the first bits of the mantissa.
    hkHalf& operator=(const float& a_value)
    {
        value = static_cast<std::int16_t>(*reinterpret_cast<const std::int32_t*>(&a_value) >> 16);
        return *this;
    }

    // Widens the kept bits back to a float.
    operator float() const { return UpperHalfToFloat(value); }

    std::int16_t value;  // 00
};
static_assert(sizeof(hkHalf) == 0x2, "hkHalf size");
