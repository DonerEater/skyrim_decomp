// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the function follows the merged bhkBoxShape::Unk_2F (reconstruction/bshavok/bhkBoxShape_10893f0.cpp), the array class NiTLargeArray of the merged reconstruction/bssystem/NiStream_ee3980.h and of CommonLibSSE-NG; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// 0x108ad80 bhkNiTriStripsShape::Unk_2F
// CI hash: 0x108ad80 ?Unk_2F@bhkNiTriStripsShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// a_created, context, info, newInfo, shape: GUESS(low)
// Adapted bodies: Unk_2F from bhkBoxShape::Unk_2F (reconstruction/bshavok/bhkBoxShape_10893f0.cpp, merged, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkNiTriStripsShape_108ad80.h"

// Returns the strips settings, created on first use.
bhkCinfo* bhkNiTriStripsShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkNiTriStripsShapeCinfo* newInfo = NewCinfo<bhkNiTriStripsShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);

            const hkNiTriStripsShape* shape = GetHavokObject<hkNiTriStripsShape>(*this);
            if (shape) {
                shape->Function1084920(newInfo);
            } else {
                newInfo->unk30.x = 1.0f;
                newInfo->unk30.y = 1.0f;
                newInfo->unk30.z = 1.0f;
            }
        }
    }
    return cinfo;
}
