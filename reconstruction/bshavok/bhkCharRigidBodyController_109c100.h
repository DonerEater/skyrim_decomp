// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: drafted from the pinned image listing; the sibling destructor cited below is a different body and nothing was adapted from it.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the empty destructors of hkReferencedObject, from the merged bshavok/hkbCharacterSetup_affd40.h, and of hkpCharacterRigidBodyListener, from the merged bshavok/hkpCharacterRigidBodyListener.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_9_f4.cpp:268
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header that declares it
// Every other name comes from an included header and is labelled there.
#pragma once

#include "bshavok/bhkCharRigidBodyController_109ae50.h"

// Nothing to clean up in these two base classes.
inline hkReferencedObject::~hkReferencedObject()
{
}

inline hkpCharacterRigidBodyListener::~hkpCharacterRigidBodyListener()
{
}
