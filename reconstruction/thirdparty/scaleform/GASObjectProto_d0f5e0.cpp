// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xd0f5e0 GASObjectProto::isPropertyEnumerable
// 0xd0f6e0 GASObjectProto::isPrototypeOf
// 0xd0f790 GASObjectProto::watch
// 0xd0f930 GASObjectProto::unwatch
// 0xd0f9e0 GASObjectProto::toString
// CI hash: 0xd0f5e0 ?isPropertyEnumerable@GASObjectProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd0f6e0 ?isPrototypeOf@GASObjectProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd0f790 ?watch@GASObjectProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd0f930 ?unwatch@GASObjectProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd0f9e0 ?toString@GASObjectProto@@SAXAEBVGASFnCall@@@Z
#include "GASObjectProto_d0f5e0.h"

// Tells whether the object itself has a member with the name of the argument that loops over the members can see.
void GASObjectProto::isPropertyEnumerable(const GASFnCall& a_call)
{
    if (a_call.argCount >= 1) {
        ASConstString name = a_call.Arg(0).ToString(a_call.env);
        bool enumerable = a_call.thisPtr->HasMember(&a_call.env->stringContext, name, false);
        if (enumerable) {
            MemberValue member;
            a_call.thisPtr->FindMember(&a_call.env->stringContext, name, &member);
            if (member.propertyFlags & MemberValue::kNotEnumerable) {
                enumerable = false;
            }
        }
        a_call.result->SetBoolean(enumerable);
    } else {
        a_call.result->SetBoolean(false);
    }
}

// Tells whether the object is a prototype of the argument. Characters are never prototypes.
void GASObjectProto::isPrototypeOf(const GASFnCall& a_call)
{
    if (a_call.argCount >= 1 && !IsCharacterType(a_call.thisPtr->GetObjectType())) {
        const GASObject* self = static_cast<const GASObject*>(a_call.thisPtr);
        GASObjectInterface* object = a_call.Arg(0).ToObjectInterface_d0e5f0(a_call.env);
        if (object) {
            a_call.result->SetBoolean(object->IsPrototypeOf(a_call.env, self, false));
            return;
        }
    }
    a_call.result->SetBoolean(false);
}

// Has the function of the second argument called when the member named by the first one changes; it also gets the optional third argument. Returns whether that worked.
void GASObjectProto::watch(const GASFnCall& a_call)
{
    if (a_call.argCount >= 2) {
        BoundFunction function = a_call.Arg(1).ToFunction_d0df40(a_call.env);
        if (function.function) {
            GASValue userData;
            if (a_call.argCount >= 3) {
                userData = a_call.Arg(2);
            }
            ASConstString name = a_call.Arg(0).ToString(a_call.env);
            a_call.result->SetBoolean(a_call.thisPtr->Watch(&a_call.env->stringContext, name, function, userData));
        } else {
            a_call.result->SetBoolean(false);
        }
    } else {
        a_call.result->SetBoolean(false);
    }
}

// Ends the watch of the member named by the argument. Returns whether there was one.
void GASObjectProto::unwatch(const GASFnCall& a_call)
{
    if (a_call.argCount >= 1) {
        ASConstString name = a_call.Arg(0).ToString(a_call.env);
        a_call.result->SetBoolean(a_call.thisPtr->Unwatch(&a_call.env->stringContext, name));
    } else {
        a_call.result->SetBoolean(false);
    }
}

// Returns the text of the object: the path of a character, or one fixed text for functions and one for all other objects.
void GASObjectProto::toString(const GASFnCall& a_call)
{
    if (a_call.thisPtr->GetObjectType() == kObjectType_Function) {
        a_call.result->SetString(a_call.env->stringContext.GetBuiltin(GASGlobalContext::kFunctionText));
    } else if (IsCharacterType(a_call.thisPtr->GetObjectType())) {
        a_call.result->SetString(GASValue(static_cast<GFxASCharacter*>(a_call.thisPtr)).ToStringOfCharacter_d0cf70(a_call.env));
    } else {
        a_call.result->SetString(a_call.env->stringContext.GetBuiltin(GASGlobalContext::kObjectText));
    }
}
