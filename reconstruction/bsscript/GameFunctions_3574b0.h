// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::Function3574b0: GUESS(low)
// Function341cb0, kEvent100, SetHasEvent, EventFinder, EventFinder::operator(), EventFinder::thisObj, EventFinder::locals, EventFinder::result: GUESS(low)
#pragma once

#include "GameFunctions.h"

bool Function341cb0(ScriptLocals* a_locals, const TESForm* a_form, std::uint32_t a_event);  // compared callee: 0x341cb0

// The event bit the handler asks for.
constexpr std::uint32_t kEvent100 = 0x100;

// Sets the result to 1 when the script saw the event for the form, else to 0.
inline void SetHasEvent(TESObjectREFR* a_thisObj, ScriptLocals* a_locals, const TESForm* a_form, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && Function341cb0(a_locals, a_form, kEvent100)) {
        a_result = 1.0;
    }
}

struct EventFinder
{
    BSContainer::ForEachResult operator()(TESForm* a_form)
    {
        const TESForm* const object = a_form->IsBoundObject() ? a_form : nullptr;
        SetHasEvent(thisObj, locals, object, result);
        return result == 0.0 ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    TESObjectREFR* thisObj;  // 00
    ScriptLocals*  locals;   // 08
    double&        result;   // 10
};
