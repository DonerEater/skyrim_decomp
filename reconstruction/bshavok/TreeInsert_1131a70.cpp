// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1131a70 TreeInsert_1131a70::Insert
// Adapted bodies: none
#include "TreeInsert_1131a70.h"

// Inserts a leaf bounding box with user data into the tree and returns its node index.
std::uint16_t TreeInsert_1131a70::Insert(const Aabb_1131a70& a_aabb, std::uint64_t a_userData)
{
    TreeNode_1131a70 init;
    init.max = a_aabb.max;
    init.min = a_aabb.min;
    init.userData = a_userData;
    init.flags = 0x8000u;

    std::uint16_t leafIndex = pool.AllocLeaf(&rootNode, &rootIndex, &init);
    if (rootIndex == 0x7FFFu) {
        TreeNode_1131a70* node = pool.RecordAt(leafIndex);
        node->flags |= 0x7FFFu;
        node->sibling = 0x7FFFu;
        rootNode = node;
        rootIndex = leafIndex;
    } else {
        std::uint16_t parentIndex;
        pool.AllocInternal(&rootNode, &rootIndex, &parentIndex);
        LinkNodes(rootIndex, leafIndex, parentIndex);
    }

    ++count;
    return leafIndex;
}
