// Source exposure: mixed (CrashLogger PDB names; community headers; the FNV and Fallout 3 siblings, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80e320 CombatAnimation::GetTranslation
// Adapted bodies: none
#include "CombatAnimation_80e320.h"

// Lazily loads the animation track if needed, reads its translation vector, and scales it by actor scale.
bool CombatAnimation::GetTranslation(NiPoint3& a_out)
{
    if (loadState == 0)
    {
        loadState = actor->LoadAnimation(this, &animTrack) ? 1 : 2;
    }
    if (loadState == 2)
    {
        return false;
    }
    if (!animTrack.GetTranslation(a_out))
    {
        return false;
    }
    const float scale = actor->GetScale();
    a_out.x *= scale;
    a_out.y *= scale;
    a_out.z *= scale;
    return true;
}
