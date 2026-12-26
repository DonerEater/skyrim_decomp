// Source exposure: mixed (the pinned image listing; CrashLogger PDB declarations; permitted sibling game code; community declarations through the included header).
// Code origin: original reconstruction written from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptLocals, ACTION_OBJECT, ScriptLocals::masterScript, ScriptLocals::actionList, ScriptLocals::localList: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptLocals::ClearActionList, ScriptLocals::ClearVariableList: SIBLING(fo4-private@1b765c70, author-permission); names only, as bsscript/ScriptLocals_3422f0.h declares them
// ScriptVariable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its size is used
// BSSimpleList, Script, item, next: declared in the included Script_346940.h, labelled there
// ACTION_OBJECT::form, ACTION_OBJECT::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk0C, TakeFirst, a_list, follower, action, variable: GUESS(low)
#pragma once

#include "Script_346940.h"

#include <cstddef>
#include <cstdint>

class TESForm;

struct ACTION_OBJECT
{
    TESForm*      form;   // 00
    std::uint32_t flags;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(ACTION_OBJECT) == 0x10, "ACTION_OBJECT size");

struct ScriptVariable
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(ScriptVariable) == 0x18, "ScriptVariable size");

// Takes the first item out of a list. The second node moves into the head, or the head becomes empty.
template <class T>
void TakeFirst(BSSimpleList<T>* a_list)
{
    BSSimpleList<T>* const follower = a_list->next;
    if (follower) {
        a_list->next = follower->next;
        a_list->item = follower->item;
        follower->next = nullptr;
        delete follower;
    } else {
        a_list->item = nullptr;
    }
}

class ScriptLocals
{
public:
    void ClearActionList();
    void ClearVariableList();

    Script*                        masterScript;  // 00
    std::uint64_t                  unk08;         // 08
    BSSimpleList<ACTION_OBJECT*>*  actionList;    // 10
    BSSimpleList<ScriptVariable*>* localList;     // 18
};
static_assert(offsetof(ScriptLocals, actionList) == 0x10, "ScriptLocals::actionList offset");
static_assert(offsetof(ScriptLocals, localList) == 0x18, "ScriptLocals::localList offset");
