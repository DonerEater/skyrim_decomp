// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb5180 CallNumberConversiondb5180
// CI hash: 0xdb5180 ?CallNumberConversiondb5180@@YA_NAEBVGASFnCall@@AEBVASConstString@@@Z
// Adapted bodies: none.
#include "FreeFunction_db5180.h"

// Runs the conversion method that a_name names on the called Number object. Without one the result is undefined.
bool CallNumberConversiondb5180(const GASFnCall& a_call, const ASConstString& a_name)
{
    GASObject* object = static_cast<GASObject*>(a_call.thisPtr);
    if (IsConversionNamedb5180(a_call, a_name)) {
        ConversionValuedb5180 member;
        GASStringContext* context = &a_call.env->stringContext;
        if (object->GetMember(context, a_name, &member)) {
            ConversionMethoddb5180 method = member.ToFunction_d0df40(a_call.env);
            if (method.function) {
                static_cast<FunctionObjectdb5180*>(method.function)->Invoke(a_call, method.scope, nullptr);
                return true;
            }
        }
    }
    a_call.result->SetUndefined();
    return false;
}
