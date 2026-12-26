// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing; the way the object gets its storage follows the merged unit skyrim/ai/combat/CombatMagicCasterSummon_8460f0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e3470 ConcreteExplosionFactory<Explosion, 0>::Create
// CI hash: 0x7e3470 ?Create@?$ConcreteExplosionFactory@VExplosion@@$0A@@@UEAAPEAVExplosion@@AEBUExplosionData7e3470@@@Z
// Adapted bodies: CombatMagicCasterSummon::operator new, from skyrim/ai/combat/CombatMagicCasterSummon_8460f0.h
#include "ConcreteExplosionFactory_7e3470.h"

// Builds a plain explosion from the data.
template <>
Explosion* ConcreteExplosionFactory<Explosion, 0>::Create(const ExplosionData7e3470& a_explosionData)
{
    return new Explosion(a_explosionData);
}
