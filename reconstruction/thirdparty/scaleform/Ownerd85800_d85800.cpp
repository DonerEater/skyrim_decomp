// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names, through GASGlobalContext_d1c340.h).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_dc2a00 (0xdc2a00, CC0-1.0); the object has one more member and is written as a class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd85800 Ownerd85800::Functiond85800
// CI hash: 0xd85800 ?Functiond85800@Ownerd85800@@QEAAPEAVGASObject@@PEAVGASEnvironment@@@Z
// Adapted bodies: Functiondc2a00 (unmapped/support/FreeFunction_dc2a00.cpp, CC0-1.0).
#include "Ownerd85800_d85800.h"

// Creates a movie clip loader on the heap of the global context; returns null when there is no memory.
GASObject* Ownerd85800::Functiond85800(GASEnvironment* a_env)
{
    void* memory = a_env->stringContext.globalContext->heap->Alloc(sizeof(MovieClipLoaderd85800));
    if (memory) {
        return new (memory) MovieClipLoaderd85800(a_env);
    }
    return nullptr;
}
