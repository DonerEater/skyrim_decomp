// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd27d00 GASGlobalObject_d27d00::ReadMember
// Adapted bodies: none.
#include "GASGlobalObject_d27d00.h"

// A mode of zero reads as undefined; otherwise the member is true only for mode one.
bool GASGlobalObject_d27d00::ReadMember(GASStringContext_d27d00* a_context, const GASString_d27d00& a_name,
                                          GASValue_d27d00* a_value)
{
    if (a_name.node == a_context->globalContext->modeName.node) {
        std::uint8_t mode = movie->mode;
        if (mode != 0) {
            a_value->SetBool(mode == 1);
            return true;
        }
        a_value->SetUndefined();
        return false;
    }
    return ReadMember_d12990(a_context, a_name, a_value);
}
