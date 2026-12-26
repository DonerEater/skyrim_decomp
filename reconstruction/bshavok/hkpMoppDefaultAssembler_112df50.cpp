// Source exposure: mixed (community declarations through hkReferencedObject.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, like the matched base class destructor at 0x112e880.
// 0x112df50 hkpMoppDefaultAssembler::Function112df50
// Adapted bodies: none.
#include "hkpMoppDefaultAssembler_112df50.h"

// Writes the number at 0x40 of the current state as property 0, but only while the current number at 0x44 is zero.
// A node that is linked to another one also needs a number at 0x44 in the outer state; one without a link needs a value that is not zero.
void hkpMoppDefaultAssembler::Function112df50(const DataA112d510* a_node, const MoppState112df50& a_outer, const MoppState112df50& a_current)
{
    if (a_node->unk00) {
        if (a_current.unk44 == 0 && a_outer.unk44 != 0) {
            Function112e540(0, a_current.unk40);
        }
    } else {
        if (a_current.unk44 == 0 && a_current.unk40 != 0) {
            Function112e540(0, a_current.unk40);
        }
    }
}
