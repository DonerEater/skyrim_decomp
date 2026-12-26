// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/TESRegionObject.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2572b0 TESRegionObject_2572b0::ConvertOldToNew
// CI hash: 0x2572b0 ?ConvertOldToNew@TESRegionObject_2572b0@@SAXAEAUREGION_OBJECT_DATA_OLD@1@AEAUREGION_OBJECT_DATA@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_f2.cpp:8
// Adapted bodies: TESRegionObject_2572b0::ConvertOldToNew, from src/f4staging/f4blk_140290000_4_f2.cpp (0x1402944a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESRegionObject_2572b0.h"

// Copies the density, cluster, slope and radius fields of aOld into aNew and sets the height range by eUnderwater: 0 to 3 and 5 to 7
// pick the bounds among the water distance, its negation, 0, 200000 and -200000, 4 leaves the range as it was, others give 0 to 200000.
void TESRegionObject_2572b0::ConvertOldToNew(TESRegionObject_2572b0::REGION_OBJECT_DATA_OLD& aOld, TESRegionObject_2572b0::REGION_OBJECT_DATA& aNew)
{
    aNew.fDensity = static_cast<float>(aOld.cDensity);
    aNew.cCluster = aOld.cCluster;
    aNew.cMinSlopeDegrees = aOld.cMinSlopeDegrees;
    aNew.cMaxSlopeDegrees = aOld.cMaxSlopeDegrees;
    aNew.sParentRadius = aOld.sParentRadius;
    aNew.sGenerateNearRadius = aOld.sGenerateNearRadius;
    const float fDistance = fabsf(static_cast<float>(aOld.sDistanceFromWaterLevel));
    const float fNegDistance = -fDistance;
    switch (aOld.eUnderwater) {
    case 0:
        aNew.fMinimumZ = fDistance;
        aNew.fMaximumZ = 200000.0F;
        break;
    case 1:
        aNew.fMinimumZ = 0.0F;
        aNew.fMaximumZ = fDistance;
        break;
    case 2:
        aNew.fMinimumZ = -200000.0F;
        aNew.fMaximumZ = fNegDistance;
        break;
    case 3:
        aNew.fMinimumZ = fNegDistance;
        aNew.fMaximumZ = 0.0F;
        break;
    case 4:
        break;
    case 5:
        aNew.fMinimumZ = fNegDistance;
        aNew.fMaximumZ = fDistance;
        break;
    case 6:
        aNew.fMinimumZ = -200000.0F;
        aNew.fMaximumZ = fDistance;
        break;
    case 7:
        aNew.fMinimumZ = fNegDistance;
        aNew.fMaximumZ = 200000.0F;
        break;
    default:
        aNew.fMinimumZ = 0.0F;
        aNew.fMaximumZ = 200000.0F;
        break;
    }
}
