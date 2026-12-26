// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names through the merged layout of NiMorphData_f814b0.h; community headers (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing; the target layout follows reconstruction/gamebryo/nimain/NiMorphData_f814b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf81c20 NiMorphData_f81c20::MorphTarget::IsEqual
// CI hash: 0xf81c20 ?IsEqual@MorphTarget@NiMorphData_f81c20@@QEBA_NAEBU12@I@Z
// Adapted bodies: none.
#include "NiMorphData_f81c20.h"

// Names are shared strings, so equal names have equal pointers.
bool NiMorphData_f81c20::MorphTarget::IsEqual(const MorphTarget& a_other, std::uint32_t a_vertexCount) const
{
    for (std::uint32_t i = 0; i < a_vertexCount; ++i) {
        const NiPoint3_f81c20 otherVertex = a_other.m_aTargetVerts[i];
        const NiPoint3_f81c20 ownVertex = m_aTargetVerts[i];
        if (ownVertex != otherVertex) {
            return false;
        }
    }
    if (m_kName != a_other.m_kName) {
        return false;
    }
    return true;
}
