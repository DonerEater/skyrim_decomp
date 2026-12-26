// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb01500 hkbBlenderGenerator::hkbBlenderGenerator
// CI hash: 0xb01500 ??0hkbBlenderGenerator@@QEAA@AEBV0@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_b_f4.cpp:314 resembles hkbBlenderGenerator::hkbBlenderGenerator (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkbBlenderGenerator_b01500.h"

// Copies the settings of another blender and gives the copy its own children.
hkbBlenderGenerator::hkbBlenderGenerator(const hkbBlenderGenerator& a_other) :
    hkbGenerator(a_other),
    referencePoseWeightThreshold(a_other.referencePoseWeightThreshold),
    blendParameter(a_other.blendParameter),
    minCyclicBlendParameter(a_other.minCyclicBlendParameter),
    maxCyclicBlendParameter(a_other.maxCyclicBlendParameter),
    indexOfSyncMasterChild(a_other.indexOfSyncMasterChild),
    flags(a_other.flags),
    subtractLastChild(a_other.subtractLastChild),
    endIntervalWeight(0.0f),
    numActiveChildren(0),
    beginIntervalIndex(0),
    endIntervalIndex(0),
    initSync(false),
    doSubtractiveBlend(false)
{
    const int count = a_other.children._size;
    children.reserveExactly(count);
    for (int i = 0; i < count; ++i) {
        children.pushBack(new hkbBlenderGeneratorChild(*a_other.children._data[i]));
    }
}
