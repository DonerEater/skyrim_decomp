// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8a300 Functiond8a300
// Adapted bodies: none.
#include "FreeFunction_d8a300.h"

// Converts two numeric arguments to twips, queries HitTest_d8a300 on the type-4 text target, and stores the resulting index or -1.0 in a_params->result08.
void Functiond8a300(Params_d8a300* a_params)
{
    if (a_params->target10 == nullptr || a_params->target10->GetType() != 4) {
        return;
    }

    TextTarget_d8a300* const target = static_cast<TextTarget_d8a300*>(a_params->target10);
    if (a_params->argCount38 < 2) {
        return;
    }

    const double        x = ToNumber_d8a300(GetArg_d8a300(a_params, 0u), a_params->env30);
    const double        y = ToNumber_d8a300(GetArg_d8a300(a_params, 1u), a_params->env30);
    const float         fx = static_cast<float>(x * 20.0);
    const float         fy = static_cast<float>(y * 20.0);
    const std::uint32_t index = HitTest_d8a300(target->GetDoc(), fx, fy);
    if (index != static_cast<std::uint32_t>(-1)) {
        SetNumber_d8a300(a_params->result08, static_cast<double>(index));
    } else {
        SetNumber_d8a300(a_params->result08, -1.0);
    }
}
