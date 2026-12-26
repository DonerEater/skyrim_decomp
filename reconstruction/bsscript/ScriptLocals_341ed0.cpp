// Source exposure: mixed (the pinned image listing; CrashLogger PDB declarations; permitted sibling game code; community declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x341ed0 ScriptLocals::ClearActionList
// CI hash: 0x341ed0 ?ClearActionList@ScriptLocals@@QEAAXXZ
// 0x341fd0 ScriptLocals::ClearVariableList
// CI hash: 0x341fd0 ?ClearVariableList@ScriptLocals@@QEAAXXZ
// Adapted bodies: none
#include "ScriptLocals_341ed0.h"

// Deletes all recorded actions and the list that holds them.
void ScriptLocals::ClearActionList()
{
    if (actionList) {
        while (ACTION_OBJECT* action = actionList->item) {
            TakeFirst(actionList);
            delete action;
        }
        delete actionList;
        actionList = nullptr;
    }
}

// Deletes all local variables and the list that holds them.
void ScriptLocals::ClearVariableList()
{
    if (localList) {
        while (ScriptVariable* variable = localList->item) {
            TakeFirst(localList);
            delete variable;
        }
        delete localList;
        localList = nullptr;
    }
}
