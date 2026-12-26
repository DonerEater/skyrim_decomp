// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the reference count step follows this repository's merged thirdparty/scaleform/GFxASCharacter_d39ce0.h (GRefCountBaseGC::AddRef; MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd18720 GASFunctionObject::GASObjectInterface_0C
// Adapted bodies: the reference count step follows this repository's merged thirdparty/scaleform/GFxASCharacter_d39ce0.h (GRefCountBaseGC::AddRef), MIT
#include "GASFunctionObject_d18720.h"

// Returns a reference to this object with the other two members empty, and counts one more reference to the object.
FunctionRefd18720 GASFunctionObject::GASObjectInterface_0C()
{
    FunctionRefd18720 ref;
    ref.function = this;
    ref.unk10 = 0;
    ref.unk08 = nullptr;
    if (ref.function) {  // NOTE: original tests the pointer it has just stored
        AddRef();
    }
    return ref;
}
