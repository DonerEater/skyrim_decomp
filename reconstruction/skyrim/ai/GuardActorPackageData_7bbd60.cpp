// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling-build symbol names through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout is that of the merged headers skyrim/ai/GuardActorPackageData_7bbb50.h and GuardActorPackageData_7bbf70.h; the saved form is read through the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h, and HandleOf follows the merged bsscript/ConsoleFunctions_372630.h; the class declarations also follow skyrim/ai/GuardActorPackageData_7bbbf0.h of the open pull request 4210 (commit ba18474b9a, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bbd60 GuardActorPackageData::LoadGame
// CI hash: 0x7bbd60 ?LoadGame@GuardActorPackageData@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: HandleOf, from the merged header bsscript/ConsoleFunctions_372630.h; the reading of the form, from CombatTargetSelector::LoadGame in the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h; the class declarations, from GuardActorPackageData_7bbbf0.h (open pull request 4210 at commit ba18474b9a, same contributor, MIT)
#include "GuardActorPackageData_7bbd60.h"

// Reads the members except the one at 0x24, the actor that the handle names, and a new package target when one was saved.
void GuardActorPackageData::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    bool hasTarget = false;
    a_buffer->LoadValue(unk08);
    a_buffer->LoadValue(unk14);
    a_buffer->LoadValue(unk10);
    targetHandle = HandleOf(a_buffer->ReadFormAs<Actor>());
    a_buffer->LoadValue(unk18);
    a_buffer->LoadValue(unk1C);
    a_buffer->LoadValue(unk20);
    a_buffer->LoadValue(unk30);
    a_buffer->LoadValue(hasTarget);
    if (hasTarget) {
        target = new PackageTarget;
        target->Function4a64c0(a_buffer);
    }
}
