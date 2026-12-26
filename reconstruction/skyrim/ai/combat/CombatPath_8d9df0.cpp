// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; one name from the fo4-private sibling through the included CombatAreaReference_80f0b0.h).
// Code origin: from the pinned image listing; the stand-ins and the inline helpers come from CombatAreaReference_80f0b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d9df0 CombatPath::LoadGame
// CI hash: 0x8d9df0 ?LoadGame@CombatPath@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
// loadedActor: GUESS(low)
#include "CombatPath_8d9df0.h"

// Reads the path back: the actor's handle, three plain values, the two timers and the object the path keeps. A saved
// form that is not an actor counts as no actor.
void CombatPath::LoadGame(BGSLoadGameBuffer* saveBuffer)
{
    CombatObject::LoadGame(saveBuffer);
    Actor* loadedActor = nullptr;
    saveBuffer->LoadFormID(loadedActor);
    actorHandle = MakeHandle(loadedActor);
    saveBuffer->LoadValue(unk14);
    saveBuffer->LoadValue(unk18);
    saveBuffer->LoadValue(unk1C);
    unk28.LoadGame(saveBuffer);
    unk20.LoadGame(saveBuffer);
    unk30 = saveBuffer->LoadObject();
}
