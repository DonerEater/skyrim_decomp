// Source exposure: mixed (sibling sources; the executable's RTTI; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling bodies and corrected against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x51b040 BGSQueuedObjectUpgrade::Perform
// Adapted bodies: BGSQueuedObjectUpgrade::Perform, EntryBase::IsLoaded, BGSTerrainNode::GetChild, PushReleased and BtoHandle, all from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:926 (CC0-1.0); BtoHandle::Release follows the handle destructor of the merged BGSQueuedObjectDowngrade_51b280.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:926
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:105 (the release of an entry, read for comparison)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_5_o2.cpp:72 resembles EntryBase::IsLoaded (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_5_f4.cpp:177 resembles BGSTerrainNode::GetChild (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BGSQueuedObjectUpgrade_51b040.h"

// Attaches each new object block that has loaded and hands it to its child node; the node's own objects are then unloaded.
void BGSQueuedObjectUpgrade::Perform()
{
    for (unsigned int i = 0; i < kChildCount; ++i) {
        if (NewBlocks[i].IsLoaded()) {
            BGSTerrainNode* const pChild = pNode->GetChild(i);
            NewBlocks[i].QEntry()->pData->Attach();
            // NOTE: original: GetChild gives null for a node without children, and that is not checked here.
            NewBlocks[i].MoveTo(pChild->hObjects);
            pChild->SetObjectState(BGSTerrainNode::kObjectState80);
        }
    }
    pNode->UnloadData(BGSTerrainNode::kObjects);
    pNode->SetObjectState(BGSTerrainNode::kObjectState40);
}
