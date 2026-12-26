// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xdab7a0 GASBitmapDataProto::loadBitmap
// CI hash: 0xdab7a0 ?loadBitmap@GASBitmapDataProto@@SAXAEBVGASFnCall@@@Z
#include "GASBitmapDataProto_dab7a0.h"

// Returns a new object for the image with the name of the argument, or null when there is none.
void GASBitmapDataProto::loadBitmap(const GASFnCall& a_call)
{
    a_call.result->SetNull();
    if (a_call.argCount >= 1) {
        ASConstString name = a_call.Arg(0).ToString(a_call.env);
        CollectedPtr<GASObject> bitmap(LoadByName_dabb30(a_call.env, name));
        if (bitmap.get()) {
            a_call.result->SetAsObject_d0d6d0(bitmap.get());
        }
    }
}
