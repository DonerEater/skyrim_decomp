// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/world/BGSTerrainBlock.h, labelled there; unmapped/support/FreeFunction_51a3f0.h, labelled there; skyrim_shared/world/BGSTerrainManager.h, labelled there; unmapped/support/BGSTerrainBlock_5111e0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x519350 Function519350
// CI hash: 0x519350 ?Function519350@@YAXPEAVBGSTerrainNode@@@Z
// Function519350: from skyrim_shared/world/BGSTerrainManager.h (included by the .cpp), labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:303
// Adapted bodies: Function519350, from src/f4staging/f4blk_1407c0000_6_o2.cpp (0x1407c6900) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; a free function here for the method BGSTerrainNode::SetMapMode there.
#include "BGSTerrainNode_519350.h"
#include "../../skyrim_shared/world/BGSTerrainManager.h"

// At the land level requests or attaches and shows the map land, otherwise hides the attached previous land;
// does the same for objects at their level, then repeats for the children above the manager's minimum level.
void Function519350(BGSTerrainNode* a_node)
{
    BGSTerrainNode_519350* node = reinterpret_cast<BGSTerrainNode_519350*>(a_node);
    if (node->GetLevel() == g_level3203584 && !node->IsLandRequested()) {
        if (!node->mapChunk.entry &&
            // guess: requests the land entry
            Function510a10(node->mapChunk, node, node->GetLevel(), node->baseCellX, node->baseCellY) == 1) {
            node->nodeState &= ~0xeu;
            node->nodeState |= 0x10;
        }
        if (IsLoaded(node->mapChunk)) {
            GetData<TerrainChunk_519350>(node->mapChunk)->Attach();
            GetData<BGSTerrainBlock>(node->mapChunk)->ClearTerrainBlockHidden();
        }
    } else if (IsLoaded(node->chunk) && GetData<TerrainChunk_519350>(node->chunk)->attached) {
        GetData<BGSTerrainBlock>(node->chunk)->SetTerrainBlockHidden();
    }
    if (node->GetLevel() == g_level3203588 && !node->AreObjectsRequested()) {
        if (!node->mapBlock.entry &&
            // guess: requests the object entry
            Function504f90(node->mapBlock, node, node->GetLevel(), node->baseCellX, node->baseCellY) == 1) {
            node->nodeState &= ~0xe0u;
            node->nodeState |= 0x100;
        }
        if (IsLoaded(node->mapBlock)) {
            GetData<DistantBlock_519350>(node->mapBlock)->Attach();
            GetData<DistantBlock_519350>(node->mapBlock)->node->flags &= ~TerrainBlockNode::kHidden;
        }
    } else if (IsLoaded(node->block) && GetData<DistantBlock_519350>(node->block)->attached) {
        GetData<DistantBlock_519350>(node->block)->node->flags |= TerrainBlockNode::kHidden;
    }
    if (node->GetLevel() > node->manager->minimumLevel) {
        for (std::uint32_t index = 0; index < 4; ++index) {
            BGSTerrainNode_519350* child = node->GetChild(index);
            if (child) {
                Function519350(reinterpret_cast<BGSTerrainNode*>(child));
            }
        }
    }
}
