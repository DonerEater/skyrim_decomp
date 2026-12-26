// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb279a0 hkbClosestLocalFrameCollector::hkbClosestLocalFrameCollector
// CI hash: 0xb279a0 ??0hkbClosestLocalFrameCollector@@QEAA@PEAX@Z
// Adapted bodies: none.
#include "hkbClosestLocalFrameCollector_b279a0.h"

// Nothing is found yet, so any distance is closer.
hkbClosestLocalFrameCollector::hkbClosestLocalFrameCollector(void* a_target) :
    unk40(3.40282e+38f),
    unk78(0),
    unk80(a_target),
    unk88(nullptr)
{
    unk10.clear();
    unk48.clear();
}
