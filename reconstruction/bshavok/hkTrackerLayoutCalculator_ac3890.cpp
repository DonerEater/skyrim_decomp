// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac3890 hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator
// CI hash: 0xac3890 ??1hkTrackerLayoutCalculator@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_e_f4.cpp:130 resembles hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkTrackerLayoutCalculator_ac3890.h"

// Clears the layouts it made; the members free the rest.
hkTrackerLayoutCalculator::~hkTrackerLayoutCalculator()
{
    clear();
}
