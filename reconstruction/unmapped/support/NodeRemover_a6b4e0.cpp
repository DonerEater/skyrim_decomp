// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6b4e0 NodeRemover::Remove
// CI hash: 0xa6b4e0 ?Remove@NodeRemover@@QEAAXAEBUTexta6b4e0@@AEAUNodesa6b4e0@@@Z
// Adapted bodies: none
#include "NodeRemover_a6b4e0.h"

// For a node with this name, refreshes the content with the key of the node, then has the node taken out of the list. The name must have a text.
// BUG: original moves on to the next index after a node was taken out, so the node that follows it is not looked at.
void NodeRemover::Remove(const Texta6b4e0& a_name, Nodesa6b4e0& a_nodes)
{
    for (std::uint32_t i = 0; i < a_nodes.count; ++i) {
        Nodea6b4e0* const node = a_nodes.items[i];
        const char* const name = a_name.text;
        if (std::strcmp(name, node->name.GetText()) == 0) {
            RefreshContent57fb30(node->GetKey());
            Functiona76bb0(node, a_nodes, true);
        }
    }
}
