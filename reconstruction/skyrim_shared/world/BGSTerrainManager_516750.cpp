// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; solved units of this project).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kCellShift, treeNode, cellX, cellY, cornerX, cornerY, found: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x516750 BGSTerrainManager::Function516750
#include "BGSTerrainManager_516750.h"

namespace
{
    // log2 of the width of a cell.
    constexpr std::int32_t kCellShift = 12;
}

// Marks the tree node around a cell as changed and puts the cell's node of the other level on the list of immediate updates,
// unless it is on it already.
void BGSTerrainManager::Function516750(TESObjectCELL* a_cell)
{
    if (!a_cell) {
        return;
    }

    float x;
    float y;
    a_cell->GetWorldCoordinates(x, y);
    x += g_halfCellLength18215d8;
    y += g_halfCellLength18215d8;
    BGSTerrainNode* const treeNode = FindNode(NiPoint3(x, y, 0.0f), treeLevel);
    if (treeNode) {
        treeNode->nodeState |= BGSTerrainNode::kNeedsTreeVisUpdate;

        std::int32_t cellX;
        std::int32_t cellY;
        a_cell->GetCoordinates(cellX, cellY);
        const float cornerY = static_cast<float>(cellY << kCellShift);
        const float cornerX = static_cast<float>(cellX << kCellShift);
        BGSTerrainNode* const node = FindNode(
            NiPoint3(cornerX + g_cellLength18215d4 * 0.5f, cornerY + g_cellLength18215d4 * 0.5f, 0.0f), maxLevel);
        if (node) {
            immediateUpdateLock.Lock();
            bool found = false;
            for (std::uint32_t i = 0; i < immediateUpdates.QSize(); ++i) {
                if (immediateUpdates[i] == node) {
                    found = true;
                }
            }
            if (!found) {
                immediateUpdates.Add(node);
                node->nodeState |= BGSTerrainNode::kNeedsUpdate;
            }
            immediateUpdateLock.Unlock();
        }
    }
}
