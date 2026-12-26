// Source exposure: mixed (the pinned image listing; sibling game-code, 2013 map, CrashLogger PDB, RTTI and community declarations through the included bscore/BSTArray_ce0a20.h).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x124e290 Function124e290
// Adapted bodies: none
#include "FreeFunction_124e290.h"

// Tests all eligible pairs of nodes in owner->nodes10, creating and appending a link to owner->links28 for each connectable pair.
void Function124e290(Owner_124e290* owner)
{
    for (std::uint32_t i = 0u; i < owner->nodes10.QSize(); ++i) {
        Node_124e290* const outer = owner->nodes10[i];
        if (outer->flag02 != 0u) {
            for (std::uint32_t j = 0u; j < owner->nodes10.QSize(); ++j) {
                Node_124e290* const inner = owner->nodes10[j];
                if (inner->flag06 == 0u && (inner->flag03 != 0u || inner->flag04 != 0u)) {
                    if (owner->CanConnect(outer, inner)) {
                        void* const link = owner->CreateLink(outer, inner, false);
                        owner->links28.Add(link);
                    }
                }
            }
        }
    }
}
