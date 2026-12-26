// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; StopCombatAndAlarmOnActor follows the merged unit of 0x780fd0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x781090 ProcessLists::StopCombatandAlarmonPlayerTeammates
// CI hash: 0x781090 ?StopCombatandAlarmonPlayerTeammates@ProcessLists@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_9_o2.cpp:184-210 is the same function of a later game, ProcessLists::StopCombatandAlarmonPlayerTeammates (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ProcessLists::StopCombatAndAlarmOnActor follows the merged unit skyrim_shared/actors/ProcessLists_780fd0.cpp (0x780fd0, CC0-1.0).
#include "ProcessLists_781090.h"

// Ends the fights and alarms of the player's teammates.
void ProcessLists::StopCombatandAlarmonPlayerTeammates()
{
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor && actor->IsPlayerTeammate()) {
            StopCombatAndAlarmOnActor(actor.get(), false);
            actor->StopCombat();
        }
    }
}

// Ends the fight of an actor and, unless told otherwise, its alarm. For the player the fights of the teammates and the pursuit end too.
inline void ProcessLists::StopCombatAndAlarmOnActor(Actor* a_actor, bool a_keepAlarm)
{
    if (a_actor) {
        g_combatManager3254a78->StopCombatWithActor(a_actor);
        if (a_actor == g_player31df300) {
            StopCombatandAlarmonPlayerTeammates();
        }
        if (a_actor->currentProcess) {
            a_actor->currentProcess->ClearTarget(nullptr);
        }
        if (a_actor == g_player3230778) {
            g_player3230778->pursuer = nullptr;
            g_player3230778->isPursued = 0;
            g_player3230778->SetPursuer(nullptr, nullptr);
        }
        if (!a_keepAlarm && a_actor->currentProcess) {
            a_actor->currentProcess->EndAlarm(true);
        }
    }
}
