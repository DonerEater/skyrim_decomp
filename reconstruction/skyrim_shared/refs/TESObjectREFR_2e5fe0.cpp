// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, slots, order and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_6_o2.cpp:296 resembles TESObjectREFR::RemoveAddonNodes (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_o2.cpp:1214 resembles NiNode::DetachAllChildren (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33692
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2e5fe0 TESObjectREFR::RemoveAddonNodes
// Adapted bodies: TESObjectREFR::RemoveAddonNodes, and NiNode::DetachAllChildren of the header, from fnv_decomp tesobjectrefr.cpp:33692 (CC0-1.0)
#include "TESObjectREFR_2e5fe0.h"

// Takes the add-ons out of a node and everything below it; true when a_node itself was emptied.
bool TESObjectREFR::RemoveAddonNodes(NiNode* a_node)
{
    if (!a_node) {
        return false;
    }

    bool removed = false;
    if (a_node->IsKindOf(&NiRTTI_BSValueNode)) {
        NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(a_node, true, true);
        BGSAddonNode* addon = g_dataHandler219ded8->GetAddonNode(static_cast<BSValueNode*>(a_node)->value);
        if (addon && addon->model.HasValue() && a_node->children.GetEffectiveCount() != 0) {
            addon->UnClone3D(nullptr);
            a_node->DetachAllChildren();
            removed = true;
        }
    }

    for (std::uint32_t i = 0; i < a_node->children.GetArrayCount(); ++i) {
        NiAVObject* child = a_node->children._data[i];
        if (child) {
            NiNode* node = child->AsNode();
            if (node) {
                RemoveAddonNodes(node);
            }
        }
    }
    return removed;
}
