// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb17450 hkbSenseHandleModifier::hkbSenseHandleModifier
// CI hash: 0xb17450 ??0hkbSenseHandleModifier@@QEAA@XZ
// 0xae1240 hkbSenseHandleModifier::~hkbSenseHandleModifier
// CI hash: 0xae1240 ??1hkbSenseHandleModifier@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_3_f4.cpp:362 resembles hkbSenseHandleModifier::hkbSenseHandleModifier (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkbSenseHandleModifier_b17450.h"

// A new modifier has sensed nothing. The class has no destructor of its own: the compiler writes the one of
// this unit, which releases the members, because the constructor needs the table that lists it.
hkbSenseHandleModifier::hkbSenseHandleModifier() :
    unk80(0.0f, 0.0f, 0.0f, 0.0f),
    unkC0(0.0f),
    unkC4(1.0f),
    unkC8(0.0f),
    unkCC(0),
    unkD0(-1),
    unkD2(-1),
    unkD4(0.0f),
    unkD8(0.0f),
    unkDC(-1)
{
    unk50.clear();
}
