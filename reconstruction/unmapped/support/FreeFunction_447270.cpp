// Source exposure: mixed (community headers, 2013 map names and CrashLogger PDB names through the included headers; an anonymous sibling through the merged unit unmapped/leaves/ForEachResult_447390; the public Fallout 4 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/Shared/AI/BGSAIGuardUtils.cpp:44
// 0x447270 GuardUtils::CheckSuspicionsVsForm
// CI hash: 0x447270 ?CheckSuspicionsVsForm@GuardUtils@@YA_NPEAVTESForm@@AEAVActor@@@Z
// Adapted bodies: CheckSuspicionsVsFormList::operator() in the header, from the merged unit named there.
#include "FreeFunction_447270.h"

// Whether the actor fits the form: a faction, a base actor, or a list in which one form fits.
bool GuardUtils::CheckSuspicionsVsForm(TESForm* a_form, Actor& a_actor)
{
    bool result = false;
    switch (a_form->formType) {
    case kFaction:
        result = a_actor.Function69d3c0(static_cast<TESFaction*>(a_form), &a_actor == g_actor31df300) >= 0;
        break;
    case ConditionFormType::NPC:
        result = a_actor.GetBaseObject() == a_form;
        break;
    case kFormList: {
        CheckSuspicionsVsFormList visitor = { a_actor, false };
        ForEachForm447270(*static_cast<BGSListForm*>(a_form), visitor);
        result = visitor.suspicious;
        break;
    }
    }
    return result;
}
