// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources; the pinned image listing).
// Code origin: declarations only, except the one-line accessor, which has its name from the cited fnv_decomp header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:445 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc9df0.cpp:975 (names only; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/CombatManager.h:71 (name of the accessor)
// CombatThreatMap: CRASHLOGGER_PDB(59818@2026.10.24); no data members, partial view
// CombatThreatMap::AddThreat, apProjectile, CombatThreatMap::RemoveThreat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatThreatMap::Function864fc0, a_projectile, a_radius, a_delay, a_damage, a_form: GUESS(low)
// CombatManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// CombatManager::GetThreatMap: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// threatMap, unk00, g_combatManager3254a78: GUESS(low); the global as in the merged units
// Projectile, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
#pragma once

#include <cstdint>

class Projectile;
class TESForm;

// What may hurt the fighters soon.
class CombatThreatMap
{
public:
    void AddThreat(Projectile* apProjectile);  // 0x864600
    void RemoveThreat(TESForm* a_form);        // callee at 0x864490

    // guess: remembers the threat, with the size of its danger zone, the time until it does harm and the harm.
    void Function864fc0(Projectile* a_projectile, float a_radius, float a_delay, float a_damage);  // callee at 0x864fc0
};

class CombatManager
{
public:
    CombatThreatMap* GetThreatMap() const { return threatMap; }

    std::uint64_t    unk00[5];   // 00
    CombatThreatMap* threatMap;  // 28
};

extern CombatManager* g_combatManager3254a78;  // rva: 0x3254a78
