// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information, through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the class is laid out as in the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x817a30 CombatTarget::SaveGame
// CI hash: 0x817a30 ?SaveGame@CombatTarget@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatTarget_817a30.h"

// Writes both actors, the level, the points, the attacker count, the flags, the five locations and the six time
// stamps. unk0C is not written.
void CombatTarget::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveActorReference(ActorHandle(targetHandle), 0);
    a_buffer->SaveValue(detectLevel);
    a_buffer->SaveValue(stealthPoints);
    a_buffer->SaveValue(attackerCount);
    a_buffer->SaveValue(flags);
    a_buffer->SaveActorReference(ActorHandle(attackedMember), 0);
    lastKnownLoc.SaveGame(a_buffer);
    unk28.SaveGame(a_buffer);
    unk40.SaveGame(a_buffer);
    searchLoc.SaveGame(a_buffer);
    unk70.SaveGame(a_buffer);
    SaveTimeOne_736f90(&unk8C.timeStamp, a_buffer);
    SaveTimeOne_736f90(&lastKnownTimeStamp.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk88.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk94.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk98.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk9C.timeStamp, a_buffer);
}
