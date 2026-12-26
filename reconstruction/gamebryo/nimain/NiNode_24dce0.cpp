// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24dce0 NiNode::DetachAllChildren
// CI hash: 0x24dce0 ?DetachAllChildren@NiNode@@QEAAXXZ
// Adapted bodies: none
#include "NiNode_24dce0.h"

// The parent index of an object that is in no child array.
constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// Marks every child as unattached and then empties the child array, which releases the children.
void NiNode::DetachAllChildren()
{
    for (std::uint32_t i = 0; i < children.GetSize(); ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            child->parentIndex = kNoIndex;
        }
    }
    // The array's own RemoveAll assigns a plain null pointer instead, and the function does not match with it.
    for (std::uint16_t i = 0; i < children._freeIdx; ++i) {
        children._data[i] = NiPointer<NiAVObject>(nullptr);
    }
    children._freeIdx = 0;
    children._size = 0;
}
