// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkOrientHingedBodyAction::Unk_2E (reconstruction/bshavok/bhkOrientHingedBodyAction_10c0430.cpp); the constructors are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c00b0 bhkOrientHingedBodyAction_10c00b0::bhkOrientHingedBodyAction_10c00b0
// CI hash: 0x10c00b0 ??0bhkOrientHingedBodyAction_10c00b0@@QEAA@PEAUbhkOrientHingedBodyActionCinfo@@@Z
// context, info: GUESS(low)
// Adapted bodies: Unk_2E from bhkOrientHingedBodyAction::Unk_2E (reconstruction/bshavok/bhkOrientHingedBodyAction_10c0430.cpp, merged, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkOrientHingedBodyAction_10c00b0.h"

// Builds the Havok hinged body action from the wrapper's settings.
inline void bhkOrientHingedBodyAction_10c00b0::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kActionMemoryContext);

    bhkOrientHingedBodyActionCinfo* info = static_cast<bhkOrientHingedBodyActionCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkOrientHingedBodyAction(info->body, info->unk10, info->unk20, info->unk30, info->unk34, 0));
    Unk_31(info);
}

// Makes a wrapper together with its Havok action and counts it.
bhkOrientHingedBodyAction_10c00b0::bhkOrientHingedBodyAction_10c00b0(bhkOrientHingedBodyActionCinfo* a_info)
{
    Unk_2E(a_info);
    ++objectCount;
}
