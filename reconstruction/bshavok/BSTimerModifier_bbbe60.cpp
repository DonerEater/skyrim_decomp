// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbbbe60 BSTimerModifier::BSTimerModifier
// CI hash: 0xbbbe60 ??0BSTimerModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSTimerModifier_bbbe60.h"

// Copies another timer with its event.
BSTimerModifier::BSTimerModifier(const BSTimerModifier& a_other) :
    hkbModifier(a_other),
    unk50(a_other.unk50),
    unk58(a_other.unk58),
    unk68(a_other.unk68),
    unk6C(a_other.unk6C)
{
    userData |= 2;
}
