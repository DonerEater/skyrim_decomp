// Source exposure: mixed (community headers; this project's unit for 0x341fd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x341b30 ScriptLocals_341b30::AddAction
// 0x341cb0 ScriptLocals_341b30::HasAction
#include "ScriptLocals_341b30.h"

// Starts to keep what happens to a form, unless that is done already.
void ScriptLocals_341b30::AddAction(TESForm* a_form)
{
    AutoMemContext context(kMemoryContext);
    if (!GetActions()) {
        actionList = new ActionList_341b30;
    }
    if (!FindAction(a_form)) {
        Action_341b30* const action = new Action_341b30;
        action->form = a_form;
        action->flags = 0;
        GetActions()->AddHead(action);
    }
}

// Whether something has happened to a form. The first question about a form only starts the record.
bool ScriptLocals_341b30::HasAction(TESForm* a_form, std::uint32_t a_flag)
{
    if (const Action_341b30* const action = FindAction(a_form)) {
        if (action->flags & a_flag) {
            return true;
        }
    } else {
        AddAction(a_form);
    }
    return false;
}
