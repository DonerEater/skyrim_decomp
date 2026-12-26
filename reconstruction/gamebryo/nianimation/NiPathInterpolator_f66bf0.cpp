// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling and community point declarations via gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf66bf0 NiPathInterpolator_f66bf0::PathLength
// Adapted bodies: none.
#include "NiPathInterpolator_f66bf0.h"

// guess: integrates the path speed over the parameter range with five-point Gaussian quadrature.
float NiPathInterpolator_f66bf0::PathLength(std::int32_t a_key0, std::int32_t a_key1, float a_time) const
{
    float length = 0.0f;
    for (int i = 0; i < 5; ++i) {
        length += g_unk_20cf290[i] * PathSpeed(a_key0, a_key1, a_time * g_unk_20cf278[i]);
    }
    return length * a_time;
}
