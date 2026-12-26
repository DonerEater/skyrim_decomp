// Source exposure: mixed (community declarations; sibling structures and CrashLogger PDB names through hkpWorldObject_b5dc00.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom, hkpPhantomOverlapListener, hkpPhantomListener, overlapListeners, phantomListeners: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger gives 0xb6fe70 to a derived class, but both arrays belong to hkpPhantom
// Functionb6fe70, FinishCleanupb6ff00, i: GUESS(low); the second is named as in the merged callers at 0xb6f880 and 0xb6f8e0, which call it on their own views of this class
// hkpWorldObject, hkArrayRemoval: from bshavok/hkpWorldObject_b5dc00.h and bshavok/hkArrayRemoval.h, labelled there
#pragma once

#include <cstddef>

#include "hkArrayRemoval.h"
#include "hkpWorldObject_b5dc00.h"

class hkpPhantomOverlapListener;
class hkpPhantomListener;

class hkpPhantom : public hkpWorldObject
{
public:
    // Drops the null entries of the overlap listener array, presumably left by removed listeners.
    void Functionb6fe70();  // compared: 0xb6fe70
    // Drops the null entries of the phantom listener array, presumably left by removed listeners.
    void FinishCleanupb6ff00();  // compared: 0xb6ff00

    hkArray<hkpPhantomOverlapListener*> overlapListeners;  // D0
    hkArray<hkpPhantomListener*>        phantomListeners;  // E0
};
static_assert(offsetof(hkpPhantom, overlapListeners) == 0xD0, "overlapListeners offset");
static_assert(offsetof(hkpPhantom, phantomListeners) == 0xE0, "phantomListeners offset");
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");
