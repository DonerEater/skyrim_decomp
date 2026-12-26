// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; locations in the FNV and FO4 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab52e0 hkSimpleLocalFrame::~hkSimpleLocalFrame
// CI hash: 0xab52e0 ??1hkSimpleLocalFrame@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/types/geometry/localframe/hklocalframe.cpp:354 resembles hkSimpleLocalFrame::~hkSimpleLocalFrame (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_b_f4.cpp:356 resembles hkSimpleLocalFrame::~hkSimpleLocalFrame (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkSimpleLocalFrame_ab52e0.h"

// Gives back the references of the child frames and of the group.
hkSimpleLocalFrame::~hkSimpleLocalFrame()
{
    const int numChildren = unk50._size;
    for (int i = 0; i < numChildren; ++i) {
        unk50[i]->removeReference();
    }
    if (unk68) {
        unk68->removeReference();
    }
}
