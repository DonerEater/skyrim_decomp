// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; community declarations through bscore/BSTSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x149e350 ScriptStack_149e350::~ScriptStack_149e350
// Adapted bodies: none in this unit; the shared headers it includes name their own.
#include "ScriptStack_149e350.h"

// Repeat the step in the script allocation context until it reports nothing left; the members release themselves.
ScriptStack_149e350::~ScriptStack_149e350()
{
    AutoMemContext context(0x14);
    while (Step_149e420()) {
    }
}
