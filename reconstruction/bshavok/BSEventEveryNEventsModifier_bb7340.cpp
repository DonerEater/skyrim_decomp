// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbb7340 BSEventEveryNEventsModifier::BSEventEveryNEventsModifier
// CI hash: 0xbb7340 ??0BSEventEveryNEventsModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb7340.h"

// Copies another modifier with its two events.
BSEventEveryNEventsModifier::BSEventEveryNEventsModifier(const BSEventEveryNEventsModifier& a_other) :
    hkbModifier(a_other),
    unk50(a_other.unk50),
    unk60(a_other.unk60),
    unk70(a_other.unk70),
    unk71(a_other.unk71),
    unk72(a_other.unk72),
    unk74(a_other.unk74),
    unk78(a_other.unk78)
{
    userData |= 3;
}
