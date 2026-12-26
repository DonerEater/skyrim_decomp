// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x122e3c0 Function122e3c0
// Adapted bodies: none
#include "FreeFunction_122e3c0.h"

// Queries navigation state for a position and applies a temporary search state to a_target.
bool Function122e3c0(
    Owner_122e3c0*      a_self,
    const Vec3_122e3c0* a_pos,
    float               a_arg2,
    Target_122e3c0*     a_target)
{
    bool result = a_self->navData308 != nullptr;
    if (result) {
        Vec3_122e3c0 inPos(*a_pos);
        Vec3_122e3c0 outPos(inPos);
        float        outMetric = 0.0f;
        a_self->navData308->QueryPosition(&inPos, 0.0f, &outMetric, &outPos);

        const float         providerMetric = a_self->metricProvider10->GetMetric();
        SearchState_122e3c0 state(a_self->navData308, outMetric, a_arg2, providerMetric);
        a_target->ApplySearch(&state);
        result = state.tail18.flag1C;
    }
    return result;
}
