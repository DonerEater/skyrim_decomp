// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: adapted from the merged unit bsscript/ScriptLocals_341a90.h (CC0-1.0); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x341e80 ScriptLocals::FindAction
// CI hash: 0x341e80 ?FindAction@ScriptLocals@@QEBAPEAUACTION_OBJECT@@PEAVTESForm@@_N@Z
// Adapted bodies: ScriptLocals::FindAction from bsscript/ScriptLocals_341a90.h (CC0-1.0)
#include "ScriptLocals_341e80.h"

// Returns the action of a form. Without one, returns the last action that has no form if the caller allows that, else null.
ACTION_OBJECT* ScriptLocals::FindAction(TESForm* a_target, bool a_fallback) const
{
    if (!actionList) {
        return nullptr;
    }

    ACTION_OBJECT* fallback = nullptr;
    for (BSSimpleList<ACTION_OBJECT*>* node = actionList; node && node->item; node = node->next) {
        ACTION_OBJECT* const action = node->item;
        if (action->form == a_target) {
            return action;
        }
        if (!action->form) {
            fallback = action;
        }
    }
    if (a_fallback) {
        return fallback;
    }
    return nullptr;
}
