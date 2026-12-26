// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd67200 GFxSprite_d67200::SetVisibleFlag
// Adapted bodies: none.
#include "GFxSprite_d67200.h"

// Store the low flag, then derive the hidden flag from it and the owner state; on a change,
// notify and refresh unless the parent is already hidden. guess: flag meanings.
void GFxSprite_d67200::SetVisibleFlag(bool value)
{
    if (value) {
        flags |= 1;
    } else {
        flags &= ~1u;
    }
    bool hidden = !value && root->IsHiding();
    if (hidden != IsHidden()) {
        if (hidden) {
            flags |= 8;
        } else {
            flags &= ~8u;
        }
        NotifyHiddenChanged(root);
        if (parent && !parent->IsHidden()) {
            Refresh();
        }
    }
    root->rootFlags |= 0x400;
}
