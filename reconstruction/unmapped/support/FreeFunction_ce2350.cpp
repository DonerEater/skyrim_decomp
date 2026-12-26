// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GenerateCRC_ce2350.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce2350 GenerateCRC_ce2350
// CI hash: 0xce2350 ?GenerateCRC_ce2350@@YAIAEAIPEBDIW4ForceCaseMode_ce2350@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_0_o2.cpp:246
// Adapted bodies: GenerateCRC_ce2350, from src/f4staging/f4blk_141b10000_0_o2.cpp (0x141b10580) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ce2350.h"

// Computes a table-driven CRC over up to the given number of characters, stopping early at a zero character, with each
// character lowered, raised or kept according to the mode. Stores the CRC and returns the number of characters taken.
std::uint32_t GenerateCRC_ce2350(std::uint32_t& aiCRC, const char* apString, std::uint32_t auiNBytes, ForceCaseMode_ce2350 eForceCase)
{
    std::uint32_t uiCRC = 0;
    std::uint32_t uiCount = 0;
    // NOTE: original has one loop for each mode.
    switch (eForceCase) {
    case kForceCaseLower_ce2350:
        while (auiNBytes) {
            --auiNBytes;
            int c = *apString++;
            if (!c) {
                break;
            }
            c = tolower(c);
            ++uiCount;
            uiCRC = g_table_1a21be0[(c ^ uiCRC) & 0xFF] ^ (uiCRC >> 8);
        }
        break;
    case kForceCaseUpper_ce2350:
        while (auiNBytes) {
            --auiNBytes;
            int c = *apString++;
            if (!c) {
                break;
            }
            c = toupper(c);
            ++uiCount;
            uiCRC = g_table_1a21be0[(c ^ uiCRC) & 0xFF] ^ (uiCRC >> 8);
        }
        break;
    default:
        while (auiNBytes) {
            --auiNBytes;
            int c = *apString++;
            if (!c) {
                break;
            }
            ++uiCount;
            uiCRC = g_table_1a21be0[(c ^ uiCRC) & 0xFF] ^ (uiCRC >> 8);
        }
        break;
    }
    aiCRC = uiCRC;
    return uiCount;
}
