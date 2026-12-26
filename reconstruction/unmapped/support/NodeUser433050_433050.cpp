// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x433050 NodeUser433050::AddToNode
// CI hash: 0x433050 ?AddToNode@NodeUser433050@@QEAAXPEAUNodeList433050@@PEAVNode433050@@PEAVTarget433050@@@Z
// Adapted bodies: none
#include "NodeUser433050_433050.h"
#include "../../bscore/AutoMemContext.h"
#include "ItemOwner3db310_3db310.h"

constexpr std::uint32_t kMemoryContext = 0x51;

// The node is updated at the end, also when the list is empty.
void NodeUser433050::AddToNode(NodeList433050* a_list, Node433050* a_node, Target433050* a_target)
{
    AutoMemContext context(kMemoryContext);
    if (a_node) {
        ArrayWalk3db310::ForEachItem(a_list->items, [&](Item433050* a_item) {
            if (a_item) {
                g_service219e5e0->Function433120(a_node, a_item, a_target);
            }
            return ForEachResult::kContinue;
        });
        UpdateData433050 data;
        a_node->UpdateObject(data);
    }
}
