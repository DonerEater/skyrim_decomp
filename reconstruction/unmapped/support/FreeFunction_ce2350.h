// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GenerateCRC_ce2350.
// aiCRC, apString, auiNBytes, eForceCase, uiCRC, uiCount, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// GenerateCRC_ce2350, ForceCaseMode_ce2350, kForceCaseNone_ce2350, kForceCaseUpper_ce2350, kForceCaseLower_ce2350: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// g_table_1a21be0: GUESS(low)
// tolower, toupper: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" __declspec(dllimport) int __cdecl toupper(int c);

// Which case the characters are turned to before they enter the CRC.
enum ForceCaseMode_ce2350
{
    kForceCaseNone_ce2350 = 0,
    kForceCaseLower_ce2350 = 1,
    kForceCaseUpper_ce2350 = 2
};

extern std::uint32_t g_table_1a21be0[256];  // address 0x1a21be0, not yet defined in this repository

// Computes a table-driven CRC over up to the given number of characters, stopping early at a zero character, with each
// character lowered, raised or kept according to the mode. Stores the CRC and returns the number of characters taken.
std::uint32_t GenerateCRC_ce2350(std::uint32_t& aiCRC, const char* apString, std::uint32_t auiNBytes, ForceCaseMode_ce2350 eForceCase);
