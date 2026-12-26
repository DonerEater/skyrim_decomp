// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x576470 Function576470
// Adapted bodies: none
#include "FreeFunction_576470.h"

// Clears a named script member's numeric property when in state 2, then marks state 3 and releases the texture.
void Function576470(TextureEntry_576470* a_self, const Value_576470* a_root)
{
    if (a_self->state == 2) {
        Value_576470 memberVal;
        if (a_root->IsObject()) {
            const char* memberName = GetMemberName_576470();
            if (a_root->GetMember(memberName, &memberVal)) {
                Value_576470 zeroVal(0.0);
                memberVal.SetMember(g_memberProp_576470, zeroVal);
            }
        }
    }

    a_self->state = 3;
    a_self->stateFlags = 0;
    a_self->ReleaseTexture();
}
