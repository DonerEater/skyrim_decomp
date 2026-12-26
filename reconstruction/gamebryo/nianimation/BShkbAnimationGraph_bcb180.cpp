// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcb180 BShkbAnimationGraph_bcb180::Functionbcb180
// Adapted bodies: none.
#include "BShkbAnimationGraph_bcb180.h"

// Updates the behavior graph with a context for the embedded character, runs the callback unless the flag is set, then finishes with the same context.
void BShkbAnimationGraph_bcb180::Functionbcb180(float a_delta, void* a_arg, Callback_bcb180 a_callback, void* a_callbackArg)
{
    AutoMemContext memoryContext(kMemoryContext);
    UpdateContext_acae30 context(&characterInstance, physicsWorld ? physicsWorld->GetWorld() : nullptr, nullptr, nullptr);
    behaviorGraph->Update(context, a_delta);
    if (!unk243 && a_callback) {
        a_callback(a_callbackArg);
    }
    Functionbccea0(context, a_arg);
}
