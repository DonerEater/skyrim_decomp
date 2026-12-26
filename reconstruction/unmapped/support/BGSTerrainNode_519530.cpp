// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/BGSTerrainNode_519350.h, labelled there; skyrim_shared/world/BGSTerrainManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x519530 Function519530
// CI hash: 0x519530 ?Function519530@@YAXPEAVBGSTerrainNode@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:478
// Adapted bodies: Function519530, from src/f4staging/f4blk_1407c0000_6_o2.cpp (0x1407c6ae0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; a free function here for the method BGSTerrainNode::LeaveMapMode there.
#include "BGSTerrainNode_519530.h"
#include "../../skyrim_shared/world/BGSTerrainManager.h"

// At the land level hides and detaches a loaded map land that differs from the previous one, otherwise shows the
// attached previous land; does the same for objects at their level, then repeats for the children above the
// manager's minimum level.
void Function519530(BGSTerrainNode* a_node)
{
    BGSTerrainNode_519530* node = reinterpret_cast<BGSTerrainNode_519530*>(a_node);
    if (node->GetLevel() == g_level3203584) {
        if (IsLoaded(node->mapChunk) && node->mapChunk.entry != node->chunk.entry) {
            GetData<BGSTerrainBlock>(node->mapChunk)->SetTerrainBlockHidden();
            GetData<TerrainChunk_519350>(node->mapChunk)->Detach();
        }
    } else if (IsLoaded(node->chunk) && GetData<TerrainChunk_519350>(node->chunk)->attached) {
        GetData<BGSTerrainBlock>(node->chunk)->ClearTerrainBlockHidden();
    }
    if (node->GetLevel() == g_level3203588) {
        if (IsLoaded(node->mapBlock) && node->mapBlock.entry != node->block.entry) {
            GetData<DistantBlock_519350>(node->mapBlock)->node->flags |= TerrainBlockNode::kHidden;
            GetData<DistantBlock_519350>(node->mapBlock)->Detach();
        }
    } else if (IsLoaded(node->block) && GetData<DistantBlock_519350>(node->block)->attached) {
        GetData<DistantBlock_519350>(node->block)->node->flags &= ~TerrainBlockNode::kHidden;
    }
    if (node->GetLevel() > node->manager->minimumLevel) {
        for (std::uint32_t index = 0; index < 4; ++index) {
            BGSTerrainNode_519350* child = node->GetChild(index);
            if (child) {
                Function519530(reinterpret_cast<BGSTerrainNode*>(child));
            }
        }
    }
}
