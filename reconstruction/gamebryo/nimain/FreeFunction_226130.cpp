// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through NiAVObject.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x226130 RecurseAndGetObjectIndexInSceneGraph
// CI hash: 0x226130 ?RecurseAndGetObjectIndexInSceneGraph@@YA_NPEAVNiAVObject@@0AEAH_N2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_f_o2.cpp:1078 RecurseAndGetObjectIndexInSceneGraph (CC0-1.0)
// Adapted bodies: RecurseAndGetObjectIndexInSceneGraph
// kDecalPrefixLength, kBlockPrefixLength, node, i, found: GUESS(low)
#include "FreeFunction_226130.h"

#include <cstring>

// Walks the scene graph in order and counts the counted objects in front of the target; true when the target was found.
bool RecurseAndGetObjectIndexInSceneGraph(NiAVObject* a_object, NiAVObject* a_target, std::int32_t& a_index, bool a_ignoreDecals, bool a_onlyBlocks)
{
    constexpr std::size_t kDecalPrefixLength = 5;
    constexpr std::size_t kBlockPrefixLength = 7;

    if (a_object == a_target) {
        return true;
    }
    if (a_object) {
        if (a_object->AsTriShape() &&
            (!a_ignoreDecals || (a_object->name.value && std::strncmp(a_object->name.value, g_decalNamePrefix1803850, kDecalPrefixLength) != 0)) &&
            (!a_onlyBlocks || std::strncmp(a_object->name.value, g_blockNamePrefix1803858, kBlockPrefixLength) == 0)) {
            ++a_index;
        }
        NiNode* node = a_object->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
                const bool found = RecurseAndGetObjectIndexInSceneGraph(ChildAt(*node, i), a_target, a_index, a_ignoreDecals, a_onlyBlocks);
                if (found) {
                    return found;
                }
            }
        }
    }
    return false;
}
