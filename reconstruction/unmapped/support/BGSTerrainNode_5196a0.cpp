// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; skyrim_shared/world/BGSTerrainManager_516eb0.h, labelled there; unmapped/support/BGSTerrainNode_519350.h, labelled there; unmapped/support/FreeFunction_51a3f0.h, labelled there; unmapped/support/FreeFunction_51a180.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSTerrainNode::Function5196a0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5196a0 BGSTerrainNode::Function5196a0
// CI hash: 0x5196a0 ?Function5196a0@BGSTerrainNode@@QEAAXXZ
// BGSTerrainNode, BGSTerrainNode::Function5196a0: from skyrim_shared/world/BGSTerrainManager_516eb0.h (included by the .cpp), labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:644
// Adapted bodies: BGSTerrainNode::Function5196a0, from src/f4staging/f4blk_1407c0000_6_o2.cpp (0x1407c6c60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSTerrainNode_5196a0.h"

// At each of the two levels fills an empty map entry that was not requested yet, from the matching entry the node already has
// or by a request, then repeats for the four children above the manager's minimum level.
void BGSTerrainNode::Function5196a0()
{
    BGSTerrainNode_519350* node = reinterpret_cast<BGSTerrainNode_519350*>(this);
    if (node->GetLevel() == g_level3203584 && !node->IsLandRequested() && !node->mapChunk.entry) {
        if (node->chunk.entry) {
            Function51a3f0(node->mapChunk, node->chunk);
        } else if (Function5108c0(node->mapChunk, node, node->GetLevel(), node->baseCellX, node->baseCellY) == 1) {
            node->nodeState &= ~0xeu;
            node->nodeState |= 0x10;
        }
    }
    if (node->GetLevel() == g_level3203588 && !node->AreObjectsRequested() && !node->mapBlock.entry) {
        if (IsLoaded(node->block)) {
            Function51a180(node->mapBlock, node->block);
        } else if (Function504da0(node->mapBlock, node, node->GetLevel(), node->baseCellX, node->baseCellY) == 1) {
            node->nodeState &= ~0xe0u;
            node->nodeState |= 0x100;
        }
    }
    if (node->GetLevel() > node->manager->minimumLevel) {
        for (std::uint32_t index = 0; index < 4; ++index) {
            reinterpret_cast<BGSTerrainNode*>(node->GetChild(index))->Function5196a0();
        }
    }
}
