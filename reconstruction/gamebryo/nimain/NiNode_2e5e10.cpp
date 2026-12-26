// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2e5e10 NiNode_2e5e10::ApplyEntries
// Adapted bodies: none.
#include "NiNode_2e5e10.h"

// Walk a node tree; for each node of the indexed kind whose entry is flagged, apply and register
// the entry. Returns whether any entry was applied.
bool NiNode_2e5e10::ApplyEntries(NiNode_2e5e10* node)
{
    bool applied = false;
    if (node) {
        const NiRTTI_2e5e10* rtti = node->GetRTTI();
        while (rtti) {
            if (rtti == &g_rtti_3327880) {
                IndexedNode_2e5e10* indexed = static_cast<IndexedNode_2e5e10*>(node);
                Entry_2e5e10* entry = g_dataHandler219ded8->GetEntry_1ba9d0(indexed->entryIndex);
                if (entry && (entry->entryFlags & 1)) {
                    entry->Apply_25bc00(node);
                    node->flags &= ~1u;
                    g_registry_332e308->Register_fef9d0(entry->key, node);
                    applied = true;
                }
                break;
            }
            rtti = rtti->baseRTTI;
        }
        if (!(node->flags & 1)) {
            for (std::uint32_t i = 0; i < node->childEnd; ++i) {
                NiAVObject_2e5e10* child = node->children[i];
                if (child) {
                    NiNode_2e5e10* childNode = child->AsNode();
                    if (childNode) {
                        applied |= ApplyEntries(childNode);
                    }
                }
            }
        }
    }
    return applied;
}
