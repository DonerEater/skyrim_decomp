// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASEnvironmentd0eff0, GASValue_d0eff0: GUESS(low) STANDIN
// a_env, Functiond0e090, kInteger, type, integer, number, IsNotFinite, a_value, kExponent, bits, value, wrapped: GUESS(low)
// ToUInt32: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstring>

class GASEnvironmentd0eff0;

class GASValue_d0eff0
{
public:
    std::uint32_t ToUInt32(GASEnvironmentd0eff0* a_env) const;
    double Functiond0e090(GASEnvironmentd0eff0* a_env) const;

    static const std::uint8_t kInteger = 4;

    std::uint8_t type;  // 00
    union
    {
        std::int32_t integer;
        double number;
    };  // 08
};

// guess: true for a number that is infinite or not a number.
inline bool IsNotFinite(double a_value)
{
    const std::uint64_t kExponent = 0x7FF0000000000000;
    std::uint64_t bits;
    std::memcpy(&bits, &a_value, sizeof(bits));
    return (bits & kExponent) == kExponent;
}
