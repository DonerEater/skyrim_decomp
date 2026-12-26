// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7619f0 Function7619f0
// Adapted bodies: none.
#include "FreeFunction_7619f0.h"

// Finds the entry matching param via visitor, detaches and removes it from the owner's array, and notifies the player singleton.
void Function7619f0(Owner_7619f0* self, Param_7619f0* param)
{
    if (param == nullptr) {
        return;
    }

    const std::uint32_t count = self->arr4C0.size00;
    MatchVisitor_7619f0 visitor(param);
    if (count != 0u) {
        self->arr4C0.ForEach(visitor, count);
        Item_7619f0* const matched = visitor.matched10;
        if (matched != nullptr) {
            param->Detach_397810(self);
            self->arr4C0.RemoveItem(matched);
            g_player_7619f0->OnUpdate650();
            Extra_7619f0* const extra = g_player_7619f0->GetExtra_22b2e0();
            if (extra != nullptr) {
                extra->Notify_23e450();
            }
        }
    }
}
