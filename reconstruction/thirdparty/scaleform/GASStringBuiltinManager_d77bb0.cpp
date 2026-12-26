// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd77bb0 GASStringBuiltinManager_d77bb0::GASStringBuiltinManager_d77bb0
// Adapted bodies: none.
#include "GASStringBuiltinManager_d77bb0.h"

#include <cstring>

// Keep a reference to the manager, then intern every built-in name and resolve its lower-case twin.
GASStringBuiltinManager_d77bb0::GASStringBuiltinManager_d77bb0(StringManager_d77bb0* a_manager)
{
    if (a_manager) {
        a_manager->AddRef();
    }
    manager = a_manager;
    for (unsigned i = 0; i < kBuiltinCount; ++i) {
        const char* text = g_builtinNames_20cd8a0[i];
        StringRef_d77bb0 name(manager->CreateStringNode(text, std::strlen(text), kBuiltinFlag));
        builtins[i] = name.node;
        name.node->AddRef();
        name.node->ResolveLowercase();
    }
}
