// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6b3e0 NodeFinder::Find
// CI hash: 0xa6b3e0 ?Find@NodeFinder@@QEBAPEAUNodea6b3e0@@UTextPairKey@BSPlatform@@@Z
// Adapted bodies: none
#include "NodeFinder_a6b3e0.h"

// A key that is not in the first list gives nothing. If the node has parents, the first one is looked up in the first list
// too. If that parent is missing there, the second list is searched for the key itself.
Nodea6b3e0* NodeFinder::Find(BSPlatform::TextPairKey a_key) const
{
    Nodea6b3e0* node = Finda76d00(a_key, first);
    if (node) {
        if (node->parentCount > 0) {
            node = FindByName(node->GetFirstParent(), first);
        }
        if (!node) {
            node = Finda76d00(a_key, second);
        }
    }
    return node;
}
