// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: GString::~GString and GString::DataDesc::Release, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24.
// 0xd86d30 GASLoadVarsProto::load
// 0xd86ef0 GASLoadVarsProto::ToString
// CI hash: 0xd86d30 ?load@GASLoadVarsProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd86ef0 ?ToString@GASLoadVarsProto@@SAXAEBVGASFnCall@@@Z
#include "GASLoadVarsProto_d86d30.h"

// Starts to load the variables from the address of the argument. Returns whether there was one.
void GASLoadVarsProto::load(const GASFnCall& a_call)
{
    if (a_call.argCount == 0) {
        a_call.result->SetBoolean(false);
        return;
    }
    if (!a_call.CheckThisPtr_d0c840(kObjectType_LoadVars)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d580);
        return;
    }

    GASLoadVarsObject* object = static_cast<GASLoadVarsObject*>(a_call.thisPtr);
    ASConstString address = a_call.Arg(0).ToString(a_call.env);
    object->bytesLoaded = 0;
    a_call.env->GetMovieRoot_d27d70()->LoadVariables_d43350(object, address.GetText(), 0);
    a_call.result->SetBoolean(true);
}

// Returns the members of the object in the form in which variables are sent.
void GASLoadVarsProto::ToString(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_LoadVars)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d580);
        return;
    }

    GASLoadVarsObject* object = static_cast<GASLoadVarsObject*>(a_call.thisPtr);
    GString text;
    VariableWriter writer(a_call.env, &text);
    object->VisitMembers(&a_call.env->stringContext, &writer);
    text.Remove_cff160(text.GetLength_cfeb40() - 1);  // the last separator
    GASStringManager* manager = a_call.env->stringContext.globalContext->stringManager;
    a_call.result->SetString(manager->CreateString(text.GetText(), text.GetSize()));
}
