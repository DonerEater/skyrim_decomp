// Source exposure: mixed (community headers; CrashLogger PDB names; sibling member names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7fe50 NiLookAtInterpolator::CopyMembers
// Adapted bodies: none
#include "NiLookAtInterpolator_f7fe50.h"

// Copies this interpolator into a clone. The target stays the same object, its name is cleared, and
// the clone gets its own copies of the child interpolators.
void NiLookAtInterpolator::CopyMembers(NiLookAtInterpolator* a_dest)
{
    NiInterpolator::CopyMembers(a_dest);

    a_dest->m_uFlags = m_uFlags;
    // NOTE: original sets the flip and axis bits again, although the copied flags already hold them.
    a_dest->SetFlip(GetFlip());
    a_dest->SetAxis(GetAxis());
    a_dest->m_pkLookAt = m_pkLookAt;
    a_dest->m_kLookAtName.Copy(g_emptyString);
    a_dest->m_kTransformValue = m_kTransformValue;

    for (std::uint32_t i = 0; i < 3; ++i) {
        if (m_aspInterpolators[i]) {
            a_dest->m_aspInterpolators[i] = static_cast<NiInterpolator*>(m_aspInterpolators[i]->Clone());
        }
    }
}
