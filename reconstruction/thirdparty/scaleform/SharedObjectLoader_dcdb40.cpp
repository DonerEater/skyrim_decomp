// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, also through the included headers).
// Code origin: written from the pinned image listing; the array growth is adapted from CommonLibSSE-NG and the text lookup follows GASStringManager::InternText of thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h (MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdcdb40 SharedObjectLoader::BeginArray
// CI hash: 0xdcdb40 ?BeginArray@SharedObjectLoader@@UEAAXAEBVGString@@@Z
// Adapted bodies: ObjectStackdcdb40::PushBack from GArrayDataBase::ResizeNoConstruct in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 95 (MIT); InternNamedcdb40 from GASStringManager::InternText in thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h (MIT)
#include "SharedObjectLoader_dcdb40.h"

// Adds a new array to the innermost object and goes on inside it. In an array the new one is appended, otherwise it is set as the member a_name.
void SharedObjectLoader::BeginArray(const GString& a_name)
{
    LoadedObjectdcdb40* const outer = objects.Back();
    ScriptPtr<LoadedObjectdcdb40> object(Functiond2c5e0(environment, environment->stringContext.globalContext->GlobalObject(), environment->stringContext.globalContext->builtins[kArrayType], 0, -1));
    if (inArray) {
        outer->PushBackd6cd40(ObjectValued0bb00(object.object));
    } else {
        outer->SetMember03(environment, InternNamedcdb40(environment->stringContext.globalContext->stringManager, a_name), ObjectValued0bb00(object.object), MemberFlags::kNone);
    }
    inArray = true;
    objects.PushBack(object.object);
}
