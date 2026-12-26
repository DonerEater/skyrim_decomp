// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling source names through the included merged headers; 2013 linker map names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout and the call of the reservation follow the merged units skyrim/ai/combat/CombatCoverLocation_816230 and skyrim/ai/combat/CombatCoverLocation_814a90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x814d90 CombatCoverLocation::LoadGame
// CI hash: 0x814d90 ?LoadGame@CombatCoverLocation@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the call of the reservation, from CombatCoverLocation::~CombatCoverLocation (skyrim/ai/combat/CombatCoverLocation_814a90.cpp)
#include "CombatCoverLocation_814d90.h"

// Reads the base, the cover, the actor and the other members, then passes the location to the reservation, which
// presumably marks the cover as taken again.
void CombatCoverLocation::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatObject::LoadGame(a_buffer);
    cover.LoadGame(a_buffer);
    LoadActorHandle442b40(a_buffer, &unk68);
    LoadPoint(a_buffer, unk6C);
    LoadPoint(a_buffer, unk78);
    LoadPoint(a_buffer, unk84);
    LoadValue(a_buffer, unk90);
    LoadValue(a_buffer, flags);
    LoadValue(a_buffer, unk98);
    // The merged CombatManager has this pointer as an unknown value of eight bytes.
    CombatCoverReservation* const reservation = reinterpret_cast<CombatCoverReservation*>(g_combatManager3254a78->unk30);
    reservation->Function8127e0(this);
}
