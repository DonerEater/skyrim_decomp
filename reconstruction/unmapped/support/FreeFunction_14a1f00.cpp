// Source exposure: mixed (this project's unit for 0x149e350; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14a1f00 Release_14a1f00
#include "FreeFunction_14a1f00.h"

// Gives back one hold on a stack and deletes the stack with the last one.
void Release_14a1f00(ScriptStack_149e350* a_stack)
{
    if (a_stack) {
        // atomic: several threads hold the stack
        if (_InterlockedExchangeAdd(reinterpret_cast<long*>(&a_stack->refCount), -1) == 1) {
            delete a_stack;
        }
    }
}
