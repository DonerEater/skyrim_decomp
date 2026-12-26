// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x51ab70 Function51ab70
// CI hash: 0x51ab70 ?Function51ab70@@YA_NPEBUCellQuery_51ab70@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_a_o2.cpp:946
// Adapted bodies: Function51ab70, from src/f4staging/f4blk_1407c0000_a_o2.cpp (0x1407ca800) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_51ab70.h"

// Tells whether the query's node has children and all four of them are ready.
bool Function51ab70(const CellQuery_51ab70* query)
{
    const CellNode_51ab70* node = query->node;
    if (!node->HasChildren()) {
        return false;
    }
    const CellNode_51ab70* children = node->children;
    for (std::uint32_t index = 0; index < 4; ++index) {
        const CellNode_51ab70* child = children ? children + index : nullptr;
        if (!child->IsReady()) {
            return false;
        }
    }
    return true;
}
