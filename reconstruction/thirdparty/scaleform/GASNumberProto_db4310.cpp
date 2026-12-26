// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xdb4310 GASNumberProto::valueOf
// 0xdb57e0 GASBooleanProto::toString
// CI hash: 0xdb4310 ?valueOf@GASNumberProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdb57e0 ?toString@GASBooleanProto@@SAXAEBVGASFnCall@@@Z
#include "GASNumberProto_db4310.h"

// Returns the number that a Number object holds.
void GASNumberProto::valueOf(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Number)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d490);
        return;
    }

    a_call.result->SetNumber(static_cast<GASObject*>(a_call.thisPtr)->GetValue().ToNumber_d0e090(a_call.env));
}

// Returns the truth value that a Boolean object holds, as a text.
void GASBooleanProto::toString(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Boolean)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d498);
        return;
    }

    a_call.result->SetString(static_cast<GASObject*>(a_call.thisPtr)->GetValue().ToString(a_call.env));
}
