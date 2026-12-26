// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf3a50 hkbStateMachine::StateInfo::~StateInfo
// CI hash: 0xaf3a50 ??1StateInfo@hkbStateMachine@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_a_f4.cpp:319 resembles StateInfo::~StateInfo (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkbStateMachine_af3a50.h"

// The listeners are plain pointers, so their references are given back by hand; the members release the rest.
hkbStateMachine::StateInfo::~StateInfo()
{
    for (int i = 0; i < listeners._size; ++i) {
        listeners._data[i]->removeReference();
    }
}
