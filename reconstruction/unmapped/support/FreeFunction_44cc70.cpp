// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the dynamic array comes from bscore/BSTArray_ce0a20.h.
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls through bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44cc70 Function44cc70
// CI hash: 0x44cc70 ?Function44cc70@@YAXPEAUOwner_44cc70@@AEBU1@@Z
#include "FreeFunction_44cc70.h"

// Replaces a_self's item array with a copy of a_other's items.
void Function44cc70(Owner_44cc70* a_self, const Owner_44cc70& a_other)
{
    a_self->items08.Clear();
    const std::uint32_t      count = a_other.items08.QSize();
    const Item_44cc70* const begin = count == 0 ? nullptr : a_other.items08.QItems();
    const Item_44cc70* const end = count == 0 ? nullptr : begin + count;
    a_self->items08.SetCapacity(count);
    for (const Item_44cc70* it = begin; it != end; ++it) {
        a_self->items08.Add(*it);
    }
}
