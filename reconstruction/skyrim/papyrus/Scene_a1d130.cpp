// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1d130 papyrus::Scene::ForceStart
// CI hash: 0xa1d130 ?ForceStart@Scene@papyrus@@SAXPEAVIVirtualMachine@BSScript@@IPEAVBGSScene@@@Z
// 0xa1d1a0 papyrus::Scene::Start
// CI hash: 0xa1d1a0 ?Start@Scene@papyrus@@SAXPEAVIVirtualMachine@BSScript@@IPEAVBGSScene@@@Z
// Adapted bodies: none.
#include "Scene_a1d130.h"

// Script native: force-starts the scene. It reports an error unless the scene has a quest that is enabled, waits for no stage and
// has no promote task.
void papyrus::Scene::ForceStart(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, BGSScene* a_self)
{
    TESQuest* const quest = a_self->parentQuest;
    if (quest && TestBit(quest->data.flags, QUEST_DATA::kEnabledBit) && !TestBit(quest->data.flags, QUEST_DATA::kStageWaitBit) &&
        !quest->promoteTask) {
        a_self->Function3a8320();
    } else {
        WritePapyrusLog(a_self, kText199c930, a_vm, a_stackId, kSeverityError);
    }
}

// Script native: starts the scene. It reports an error unless the scene has a quest that is enabled, waits for no stage and
// has no promote task.
void papyrus::Scene::Start(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, BGSScene* a_self)
{
    TESQuest* const quest = a_self->parentQuest;
    if (quest && TestBit(quest->data.flags, QUEST_DATA::kEnabledBit) && !TestBit(quest->data.flags, QUEST_DATA::kStageWaitBit) &&
        !quest->promoteTask) {
        a_self->Function3a8060(true);
    } else {
        WritePapyrusLog(a_self, kText199c978, a_vm, a_stackId, kSeverityError);
    }
}
