// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; locations in the FNV and FO3 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb783b0 hkpConstraintChainInstance::hkpConstraintChainInstance
// CI hash: 0xb783b0 ??0hkpConstraintChainInstance@@QEAA@PEAVhkpConstraintData@@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/chain/hkpconstraintchaininstance.cpp:143 resembles hkpConstraintChainInstance::hkpConstraintChainInstance (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/chain/hkpconstraintchaininstance.cpp:420 resembles hkpConstraintChainInstance::hkpConstraintChainInstance (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpConstraintChainInstance_b783b0.h"

// A chain without bodies; its action keeps them together later.
hkpConstraintChainInstance::hkpConstraintChainInstance(hkpConstraintData* a_data) :
    hkpConstraintInstance(ConstraintPriority::kPSI)
{
    data = a_data;
    data->addReference();
    entities[0] = nullptr;
    entities[1] = nullptr;
    unk80 = new hkpConstraintChainInstanceAction(this);
}
