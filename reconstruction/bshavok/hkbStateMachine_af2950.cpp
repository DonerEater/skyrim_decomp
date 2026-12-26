// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xaf2950 hkbStateMachine_af2950::Deactivate
// Adapted bodies: none.
#include "hkbStateMachine_af2950.h"

// Ends every running transition and forgets the delayed ones.
void hkbStateMachine_af2950::Deactivate(const hkbContext& a_context)
{
    if (isActive) {
        EndTransitions(activeTransitions._size - 1, a_context);
        delayedTransitions._size = 0;
        Functionaf9570(a_context);
        transitionFlags.reserveExactly(0);
        wildcardTransitionFlags.reserveExactly(0);
        isActive = false;
    }
}
