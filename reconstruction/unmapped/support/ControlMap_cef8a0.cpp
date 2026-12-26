// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcef8a0 ControlMap_cef8a0::PushInputContext
// CI hash: 0xcef8a0 ?PushInputContext@ControlMap_cef8a0@@QEAAXW4InputContextID@@@Z
#include "ControlMap_cef8a0.h"

// guess: puts a context on the stack; the console stays on top and the game at the bottom.
void ControlMap_cef8a0::PushInputContext(InputContextID a_context)
{
    if (contextStack.size < 10 && a_context < InputContextID::kTotal) {
        if (contextStack.size != 0) {
            if (a_context == InputContextID::kGameplay) {
                contextStack.Functioncf2a40(0, a_context);
                return;
            }
            if (contextStack.back() == InputContextID::kConsole) {
                contextStack.Functioncf2a40(contextStack.size - 1, a_context);
                return;
            }
        }
        contextStack.Append(a_context);
    }
}
