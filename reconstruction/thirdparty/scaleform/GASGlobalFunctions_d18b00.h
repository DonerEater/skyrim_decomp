// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalFunctions::parseFloat, GASGlobalFunctions::isNaN, GASGlobalFunctions::isFinite: OBSERVED; the names of native functions in the tables of the image
// NotANumber_d0b210, StringToDouble_cfc330, GASGlobalFunctions::kExponentBits, GASGlobalFunctions::kFractionBits, GASGlobalFunctions::kNegativeInfinityBits, GASGlobalFunctions::GetBits, GASGlobalFunctions::IsNaN, GASGlobalFunctions::IsNegativeInfinity, GASGlobalFunctions::IsPositiveInfinity: GUESS(low)
// GASGlobalFunctions: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

double NotANumber_d0b210();
double StringToDouble_cfc330(const char* a_text, char** a_end);

// The native functions of the script language that belong to no class.
class GASGlobalFunctions
{
public:
    static void parseFloat(const GASFnCall& a_call);
    static void isNaN(const GASFnCall& a_call);
    static void isFinite(const GASFnCall& a_call);

private:
    // The bits of a number of 64 bits.
    static constexpr std::uint64_t kExponentBits = 0x7FF0000000000000;
    static constexpr std::uint64_t kFractionBits = 0x000FFFFFFFFFFFFF;
    static constexpr std::uint64_t kNegativeInfinityBits = 0xFFF0000000000000;

    static std::uint64_t GetBits(double a_number) { return reinterpret_cast<const std::uint64_t&>(a_number); }
    // NOTE: this test reads the bits through a union, the two below through a cast; the original also treats them differently.
    static bool IsNaN(double a_number)
    {
        union { double number; std::uint64_t bits; } value;
        value.number = a_number;
        if ((value.bits & kExponentBits) == kExponentBits && (value.bits & kFractionBits) != 0) {
            return true;
        }
        return false;
    }
    static bool IsNegativeInfinity(double a_number) { return GetBits(a_number) == kNegativeInfinityBits; }
    static bool IsPositiveInfinity(double a_number) { return GetBits(a_number) == kExponentBits; }
};
