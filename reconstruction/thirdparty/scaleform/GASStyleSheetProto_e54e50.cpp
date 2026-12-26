// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xe54e50 GASStyleSheetProto::parseCSS
// CI hash: 0xe54e50 ?parseCSS@GASStyleSheetProto@@SAXAEBVGASFnCall@@@Z
#include "GASStyleSheetProto_e54e50.h"

// Takes the styles out of the text of the argument. Returns whether that worked.
void GASStyleSheetProto::parseCSS(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_StyleSheet)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d5a0);
        return;
    }

    GASStyleSheetObject* object = static_cast<GASStyleSheetObject*>(a_call.thisPtr);
    if (!object) {
        return;
    }
    if (a_call.argCount < 1) {
        a_call.result->SetBoolean(false);
        return;
    }

    GASValue argument(a_call.Arg(0));
    ASConstString css = argument.ToString(a_call.env);
    a_call.result->SetBoolean(object->styles.ParseCss_e36d80(css.GetText(), css.GetSize()));
}
