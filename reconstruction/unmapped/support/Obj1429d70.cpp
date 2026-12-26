// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1429d70 Obj1429d70::MakeRange
// CI hash: 0x1429d70 ?MakeRange@Obj1429d70@@QEBA?AVRangeOwner1429d70@@XZ
// Adapted bodies: none.
#include "Obj1429d70.h"

// Returns a copy of the node's two values, or two zeros when there is no node.
RangeOwner1429d70 Obj1429d70::MakeRange() const
{
    if (node) {
        RangeOwner1429d70 copy((*node)->unk08, (*node)->unk10);
        return copy;
    }
    RangeOwner1429d70 empty;
    return empty;
}
