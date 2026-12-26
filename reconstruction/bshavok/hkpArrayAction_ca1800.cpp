// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xca1800 hkpArrayAction::hkpArrayAction
// CI hash: 0xca1800 ??0hkpArrayAction@@QEAA@AEBV?$hkArray@PEAVhkReferencedObject@@@@_K@Z
// Adapted bodies: none.
#include "hkpArrayAction_ca1800.h"

// Copies the list of bodies and holds a reference to each.
hkpArrayAction::hkpArrayAction(const hkArray<hkReferencedObject*>& a_entities, std::uint64_t a_userData) :
    hkpAction(a_userData)
{
    entities = a_entities;
    addReferences();
}
