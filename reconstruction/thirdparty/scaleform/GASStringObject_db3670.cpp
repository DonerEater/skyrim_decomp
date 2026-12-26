// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdb3670 GASStringObject::FindMember
// CI hash: 0xdb3670 ?FindMember@GASStringObject@@UEAA_NPEAVGASStringContext@@AEBVGASString@@PEAVGASValue@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASStringObject_db3670.h"

// Reads a member; the length comes from the string itself.
bool GASStringObject::FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value)
{
    bool isLength = a_context->IsSame(a_context->globalContext->GetBuiltin(kLength), a_name);
    bool found = GASObject::FindMember(a_context, a_name, a_value);
    if (isLength) {
        if (!found || a_value->type == GASValue::kUnset) {
            a_value->SetInteger(value.GetLength());
        }
        return true;
    }
    // Any other name is only known when the base object has it.
    if (found) {
        return true;
    }
    return false;
}
