// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; through CombatBehaviorTreeNodeObjectBase_879640.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original; the instance shares the node templates of the 0x879640 unit
// SPDX-License-Identifier: GPL-3.0-only
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorFlyingAttack: EXE_RTTI STANDIN; the template argument of the node class whose table holds this function
// CombatBehaviorFlyingAttack::Enter, ::Update, ::Exit, ::SaveGame, ::LoadGame, object00, object08, object10, unk18, timer24: GUESS(low); the methods are named after the node slots that call them
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_879640.h"

class CombatBehaviorFlyingAttack
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object00;  // 00
    NiPointer<CombatObject> object08;  // 08
    NiPointer<CombatObject> object10;  // 10
    float                   unk18[3];  // 18
    AITimer                 timer24;   // 24
};
static_assert(sizeof(CombatBehaviorFlyingAttack) == 0x30, "the size Exit takes off the stack");
