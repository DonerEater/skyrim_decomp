// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1240df0 Function1240df0
// Adapted bodies: none
#include "FreeFunction_1240df0.h"

// Scales a 3D world-space point into a 4-lane Havok vector with zero w.
static inline __m128 ToHavok_1240df0(const Vec3_1240df0& a_vec)
{
    constexpr float kWorldToHavok = 0.0142875f;
    __m128          out;
    out.m128_f32[0] = a_vec.x * kWorldToHavok;
    out.m128_f32[1] = a_vec.y * kWorldToHavok;
    out.m128_f32[2] = a_vec.z * kWorldToHavok;
    out.m128_f32[3] = 0.0f;
    return out;
}

// Resets raycast outputs, converts endpoints into physics scale, and returns true if the ray misses.
bool Function1240df0(Owner_1240df0* a_self, const Vec3_1240df0& a_from, const Vec3_1240df0& a_to)
{
    a_self->rayDataA8->hit40.Reset();
    a_self->outputB0->Reset();
    ++a_self->counterB8;

    a_self->rayDataA8->from00.quad = ToHavok_1240df0(a_from);

    const __m128           toVec   = ToHavok_1240df0(a_to);
    RayData_1240df0* const rayData = a_self->rayDataA8;
    rayData->vec90.quad            = g_defaultVec_19ba670;
    rayData->to10.quad             = toVec;

    return !a_self->worldA0->CastRay(a_self->rayDataA8);
}
