// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiUnionBV_f3dfd0::UnionUnionFindIntersect.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf3dfd0 NiUnionBV_f3dfd0::UnionUnionFindIntersect
// CI hash: 0xf3dfd0 ?UnionUnionFindIntersect@NiUnionBV_f3dfd0@@SA_NMAEAVNiBoundingVolume_f3dfd0@@AEBUNiPoint3_f3dfd0@@01AEAMAEAU3@_N33@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_o2.cpp:405
// Adapted bodies: NiUnionBV_f3dfd0::UnionUnionFindIntersect.
#include "NiUnionBV_f3dfd0.h"

// Tests every pair of parts; the first pair that meets is remembered in both unions.
bool NiUnionBV_f3dfd0::UnionUnionFindIntersect(float a_time, NiBoundingVolume_f3dfd0& a_volume0, const NiPoint3_f3dfd0& a_velocity0,
                                               NiBoundingVolume_f3dfd0& a_volume1, const NiPoint3_f3dfd0& a_velocity1,
                                               float& a_intersectTime, NiPoint3_f3dfd0& a_intersectPoint, bool a_calcNormals,
                                               NiPoint3_f3dfd0& a_normal0, NiPoint3_f3dfd0& a_normal1)
{
    NiUnionBV_f3dfd0& union0 = static_cast<NiUnionBV_f3dfd0&>(a_volume0);
    NiUnionBV_f3dfd0& union1 = static_cast<NiUnionBV_f3dfd0&>(a_volume1);
    for (unsigned int i = 0; i < union0.volumes.size; i++) {
        NiBoundingVolume_f3dfd0* part0 = union0.volumes.base[i];
        for (unsigned int j = 0; j < union1.volumes.size; j++) {
            NiBoundingVolume_f3dfd0* part1 = union1.volumes.base[j];
            if (NiBoundingVolume_f3dfd0::FindIntersect(a_time, *part0, a_velocity0, *part1, a_velocity1, a_intersectTime,
                                                       a_intersectPoint, a_calcNormals, a_normal0, a_normal1)) {
                union0.whichObjectIntersect = i;
                union1.whichObjectIntersect = j;
                return true;
            }
        }
    }
    return false;
}
