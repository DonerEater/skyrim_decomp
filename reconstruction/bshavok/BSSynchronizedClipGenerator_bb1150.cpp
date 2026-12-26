// Source exposure: mixed (community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xbb1150 BSSynchronizedClipGenerator::GetChildren
#include "BSSynchronizedClipGenerator_bb1150.h"

// Reports the clip, unless only active children are asked for or the node is a clone.
void BSSynchronizedClipGenerator::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children)
{
    if (cloneState != CloneState::kClone && !(a_flags & kActiveOnly)) {
        SetSize(*a_children.children, 1);
        a_children.children->_data[0].node = clipGenerator;
    } else {
        a_children.children->_size = 0;
    }
}
