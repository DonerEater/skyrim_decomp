// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbb7d70 BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier
// CI hash: 0xbb7d70 ??0BSEventOnFalseToTrueModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSEventOnFalseToTrueModifier_bb7d70.h"

// Copies the three triggers; the copy has not seen any of its variables yet.
BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier(const BSEventOnFalseToTrueModifier& a_other) :
    hkbModifier(a_other),
    unk50(a_other.unk50),
    unk68(a_other.unk68),
    unk80(a_other.unk80)
{
    userData |= 2;
    unk98 = false;
    unk99 = false;
    unk9A = false;
}
