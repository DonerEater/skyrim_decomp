// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: adapted from the merged unit bsscript/ScriptLocals_341a90.h (CC0-1.0), which has the same search as an inline member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptLocals, ACTION_OBJECT, BSSimpleList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged header defines the search inline
// ScriptLocals::actionList, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// ACTION_OBJECT::form, ACTION_OBJECT::flags, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptLocals::FindAction, ScriptLocals::unk00, ScriptLocals::unk18, a_target, a_fallback, fallback, node, action: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

// One action of a script: the form that acts and its flags.
struct ACTION_OBJECT
{
    TESForm*      form;   // 00
    std::uint32_t flags;  // 08
};
static_assert(offsetof(ACTION_OBJECT, form) == 0x00, "ACTION_OBJECT::form offset");
static_assert(offsetof(ACTION_OBJECT, flags) == 0x08, "ACTION_OBJECT::flags offset");

// A singly linked list whose head holds the first item.
template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ACTION_OBJECT*>) == 0x10, "BSSimpleList size");

class ScriptLocals
{
public:
    ACTION_OBJECT* FindAction(TESForm* a_target, bool a_fallback) const;  // compared: 0x341e80

    std::uint8_t                  unk00[0x10];  // 00
    BSSimpleList<ACTION_OBJECT*>* actionList;   // 10
    std::uint8_t                  unk18[0x10];  // 18
};
static_assert(offsetof(ScriptLocals, actionList) == 0x10, "ScriptLocals::actionList offset");
static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals size");
