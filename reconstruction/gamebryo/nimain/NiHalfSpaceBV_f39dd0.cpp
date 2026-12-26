// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// scaled: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf39dd0 NiHalfSpaceBV::SetPlane
// CI hash: 0xf39dd0 ?SetPlane@NiHalfSpaceBV@@QEAAXAEBVNiPlane@@@Z
// Adapted bodies: NiPoint3::Length and NiPoint3::Unitize, inlined from the included NiPlane_ef7640.h, which names their source; the function itself is original
#include "NiHalfSpaceBV_f39dd0.h"

// Stores the given plane, normally with its normal scaled to unit length and its constant divided by the old length.
// BUG: original; a normal too short to scale becomes zero and its length counts as zero, so the constant is divided by zero.
void NiHalfSpaceBV::SetPlane(const NiPlane& a_plane) noexcept
{
    NiPlane scaled = a_plane;
    scaled.constant /= scaled.normal.Unitize();
    plane = scaled;
}
