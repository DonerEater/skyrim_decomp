// Source exposure: mixed (this project's unit for 0x149e350; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Release_14a1f00, context, a_stack, _InterlockedExchangeAdd: GUESS(low)
// ScriptStack_149e350, AutoMemContext, Step_149e420, refCount: from the included headers, labelled there
#pragma once

#include "bsscript/ScriptStack_149e350.h"

#include <intrin.h>

// Runs the steps that are left, in the memory context of the scripts; the members then release what they hold. The image also has
// it as a function of its own, at 0x149e350.
inline ScriptStack_149e350::~ScriptStack_149e350()
{
    AutoMemContext context(0x14);
    while (Step_149e420()) {
    }
}

// Gives back one hold on a stack; the last one deletes it.
void Release_14a1f00(ScriptStack_149e350* a_stack);  // compared: 0x14a1f00
