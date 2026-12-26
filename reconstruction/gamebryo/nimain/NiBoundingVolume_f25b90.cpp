// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiBoundingVolume_f25b90::TestIntersect.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf25b90 NiBoundingVolume_f25b90::TestIntersect
// CI hash: 0xf25b90 ?TestIntersect@NiBoundingVolume_f25b90@@SA_NMAEBV1@AEBUNiPoint3_f25b90@@01@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_3_o2.cpp:308
// Adapted bodies: NiBoundingVolume_f25b90::TestIntersect.
#include "NiBoundingVolume_f25b90.h"

// Looks up the test for the two types; when only the opposite order has one, the volumes trade places.
bool NiBoundingVolume_f25b90::TestIntersect(float a_time, const NiBoundingVolume_f25b90& a_volume0, const NiPoint3_f25b90& a_velocity0,
                                            const NiBoundingVolume_f25b90& a_volume1, const NiPoint3_f25b90& a_velocity1)
{
    TestIntersectFunction_f25b90 test = g_testIntersectFunctions_f25b90[a_volume0.Type() * kTypeCount + a_volume1.Type()];
    if (test) {
        return test(a_time, a_volume0, a_velocity0, a_volume1, a_velocity1);
    }
    test = g_testIntersectFunctions_f25b90[a_volume1.Type() * kTypeCount + a_volume0.Type()];
    return test(a_time, a_volume1, a_velocity1, a_volume0, a_velocity0);
}
