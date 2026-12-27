// Source exposure: mixed (pinned-image observations; community declarations; CrashLogger PDB names; permitted sibling algorithm lead).
// Code origin: original; target observations and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1400 MagicTarget::DispelAllSpells_140552E10
// CI hash: 0x5d1400 ?DispelAllSpells_140552E10@MagicTarget@@QEAAX_N@Z
// Adapted bodies: none
#include "MagicTarget_5d1400.h"

// Ends every active effect.
void MagicTarget::DispelAllSpells_140552E10(bool now)
{
    DispelVisitor visitor(now);
    VisitEffects(GetActiveEffectList(), visitor);
}
