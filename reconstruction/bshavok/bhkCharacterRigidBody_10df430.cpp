// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkOrientHingedBodyAction::Unk_2E (reconstruction/bshavok/bhkOrientHingedBodyAction_10c0430.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10df430 bhkCharacterRigidBody_10df430::Unk_2E
// CI hash: 0x10df430 ?Unk_2E@bhkCharacterRigidBody_10df430@@UEAAXPEAUbhkCinfo@@@Z
// context, info: GUESS(low)
// Adapted bodies: Unk_2E from bhkOrientHingedBodyAction::Unk_2E (reconstruction/bshavok/bhkOrientHingedBodyAction_10c0430.cpp, merged, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkCharacterRigidBody_10df430.h"

// Builds the Havok character from the wrapper's settings.
void bhkCharacterRigidBody_10df430::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kCharacterMemoryContext);

    // The base type of the settings is named bhkCinfo by the slot's declaration and hkSerializableCinfo by the type information.
    bhkCharacterRigidBodyCinfo* info = static_cast<bhkCharacterRigidBodyCinfo*>(reinterpret_cast<hkSerializableCinfo_10df370*>(a_cinfo));
    AttachHavokObject(*this, new ahkpCharacterRigidBody(info));
    Unk_31(a_cinfo);
}
