// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/TESRegionObject.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_f2.cpp:8
// Adapted bodies: TESRegionObject_2572b0::ConvertOldToNew, from src/f4staging/f4blk_140290000_4_f2.cpp (0x1402944a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// cDensity, cCluster, cMinSlopeDegrees, cMaxSlopeDegrees, sParentRadius, sGenerateNearRadius, sDistanceFromWaterLevel, eUnderwater, fDensity, fMinimumZ, fMaximumZ, fDistance, fNegDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESRegionObject_2572b0::ConvertOldToNew, REGION_OBJECT_DATA_OLD, REGION_OBJECT_DATA, aOld, aNew: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// TESRegionObject_2572b0: STANDIN GUESS(low); partial view of TESRegionObject (skyrim_shared/world/TESRegionObject.h), which lacks the two records and ConvertOldToNew
// unk0A, unk07: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cmath>
#include <cstdint>

// Partial view of TESRegionObject: the two record forms and the conversion between them.
struct TESRegionObject_2572b0
{
    // The fields read from the old form of the record.
    struct REGION_OBJECT_DATA_OLD
    {
        std::uint8_t  cDensity;                 // 00
        std::uint8_t  cCluster;                 // 01
        std::uint8_t  cMinSlopeDegrees;         // 02
        std::uint8_t  cMaxSlopeDegrees;         // 03
        std::uint16_t sParentRadius;            // 04
        std::uint16_t sGenerateNearRadius;      // 06
        std::uint16_t sDistanceFromWaterLevel;  // 08
        std::uint16_t unk0A;                    // 0A
        int           eUnderwater;              // 0C
    };
    // The fields written to the new form of the record.
    struct REGION_OBJECT_DATA
    {
        float         fDensity;             // 00
        std::uint8_t  cCluster;             // 04
        std::uint8_t  cMinSlopeDegrees;     // 05
        std::uint8_t  cMaxSlopeDegrees;     // 06
        std::uint8_t  unk07;                // 07
        std::uint16_t sParentRadius;        // 08
        std::uint16_t sGenerateNearRadius;  // 0A
        float         fMinimumZ;            // 0C
        float         fMaximumZ;            // 10
    };

    static void ConvertOldToNew(REGION_OBJECT_DATA_OLD& aOld, REGION_OBJECT_DATA& aNew);
};
