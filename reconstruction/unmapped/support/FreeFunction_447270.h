// Source exposure: mixed (community headers, 2013 map names and CrashLogger PDB names through the included headers; an anonymous sibling through the merged unit unmapped/leaves/ForEachResult_447390; the public Fallout 4 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function and its prototype are declared in the merged header unmapped/leaves/ForEachResult_447390.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/BGSAIGuardUtils.cpp:44
// GuardUtils::CheckSuspicionsVsForm: SIBLING(fo4-private@1b765c70, author-permission); as in unmapped/leaves/ForEachResult_447390.h
// GuardUtils::CheckSuspicionsVsFormList, BSContainer::ForEachResult: from unmapped/leaves/ForEachResult_447390.h, labelled there
// ForEachForm447270, a_list, a_visitor, a_form, a_actor: GUESS(low)
// BGSListForm, BSTArray, BSTArrayIterator, kFormList, TESFaction, kFaction: from bsscript/Script_336600.h and Script_3323e0.h, labelled there
// Actor, Actor::Function69d3c0, Actor::GetBaseObject, ConditionFormType::NPC: from bsscript/Script_330e90.h, labelled there
// g_actor31df300: GUESS(low); declared as in bsscript/GameFunctions_3686c0.h, presumably the player
// Adapted bodies: CheckSuspicionsVsFormList::operator(), the body of the merged unit unmapped/leaves/ForEachResult_447390.cpp, which names the sibling source above
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_2_o2.cpp:259 resembles CheckSuspicionsVsFormList::operator() (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../bsscript/Script_3323e0.h"
#include "../../bsscript/Script_336600.h"
#include "../leaves/ForEachResult_447390.h"

extern Actor* g_actor31df300;  // data at 0x31df300

// Calls the visitor for each form of the list until it asks to stop.
template <class Visitor>
inline void ForEachForm447270(BGSListForm& a_list, Visitor& a_visitor)
{
    BSTArrayIterator<TESForm*> it = a_list.forms.Begin();
    while (it != a_list.forms.End()) {
        if (a_visitor(*it) == BSContainer::ForEachResult::kStop) {
            it = a_list.forms.End();
        } else {
            ++it;
        }
    }
}

// Stops at the first form that the actor fits and remembers that there was one.
inline BSContainer::ForEachResult GuardUtils::CheckSuspicionsVsFormList::operator()(TESForm* a_form)
{
    if (CheckSuspicionsVsForm(a_form, actor)) {
        suspicious = true;
        return BSContainer::ForEachResult::kStop;
    }
    return BSContainer::ForEachResult::kContinue;
}

namespace GuardUtils
{
    bool CheckSuspicionsVsForm(TESForm* a_form, Actor& a_actor);  // compared: 0x447270
}
