// Source exposure: mixed (pinned-image observations; community declarations; CrashLogger PDB names; permitted sibling algorithm lead).
// Code origin: original; target observations and labelled naming sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d18b0 MagicTarget::HasMagicEffectThatCausesDamage
// CI hash: 0x5d18b0 ?HasMagicEffectThatCausesDamage@MagicTarget@@QEAA_NXZ
// Adapted bodies: none
#include "MagicTarget_5d18b0.h"

// Whether one of the active effects does damage.
bool MagicTarget::HasMagicEffectThatCausesDamage()
{
    DamageVisitor visitor;
    VisitEffects(GetActiveEffectList(), visitor);
    return visitor.found;
}
