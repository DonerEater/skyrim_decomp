// Source exposure: mixed (the executable's run-time type information and reflection data; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xab4b40 hkTrackerSerializableScanSnapshot::~hkTrackerSerializableScanSnapshot
// CI hash: 0xab4b40 ??1hkTrackerSerializableScanSnapshot@@UEAA@XZ
// Adapted bodies: the empty destructor over owning arrays, from ArrayOwner_ad6f80 (bshavok/ArrayOwner_ad6f80.cpp) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "hkTrackerSerializableScanSnapshot_ab4b40.h"

// The array members destroy themselves, last one first.
hkTrackerSerializableScanSnapshot::~hkTrackerSerializableScanSnapshot()
{
}
