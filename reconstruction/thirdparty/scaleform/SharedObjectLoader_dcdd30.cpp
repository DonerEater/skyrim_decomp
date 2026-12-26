// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, also through the included headers).
// Code origin: written from the pinned image listing after SharedObjectLoader::BeginArray (thirdparty/scaleform/SharedObjectLoader_dcdb40.cpp, MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdcdd30 SharedObjectLoader::BeginObject
// CI hash: 0xdcdd30 ?BeginObject@SharedObjectLoader@@UEAAXAEBVGString@@@Z
// Adapted bodies: SharedObjectLoader::BeginObject repeats SharedObjectLoader::BeginArray of thirdparty/scaleform/SharedObjectLoader_dcdb40.cpp (MIT) with another built-in class.
#include "SharedObjectLoader_dcdd30.h"

// Adds a new object to the innermost object and goes on inside it. In an array the new one is appended, otherwise it is set as the member a_name.
void SharedObjectLoader::BeginObject(const GString& a_name)
{
    LoadedObjectdcdb40* const outer = objects.Back();
    ScriptPtr<LoadedObjectdcdb40> object(Functiond2c5e0(environment, environment->stringContext.globalContext->GlobalObject(), environment->stringContext.globalContext->builtins[GASGlobalContext::kObjectType], 0, -1));
    if (inArray) {
        outer->PushBackd6cd40(ObjectValued0bb00(object.object));
    } else {
        outer->SetMember03(environment, InternNamedcdb40(environment->stringContext.globalContext->stringManager, a_name), ObjectValued0bb00(object.object), MemberFlags::kNone);
    }
    inArray = false;
    objects.PushBack(object.object);
}
