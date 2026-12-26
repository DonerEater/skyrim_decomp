// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd66070 GFxSprite_d66070::SetMask
// Adapted bodies: none.
#include "GFxSprite_d66070.h"

// Drops the old mask link in both directions, then links the new mask to this sprite and marks
// the movie for a mask update.
void GFxSprite_d66070::SetMask(GFxSprite_d66070* mask)
{
    if (GFxSprite_d66070* oldMask = GetMask()) {
        oldMask->SetMaskOwner_d66180(nullptr);
    }
    if (GFxSprite_d66070* owner = GetMaskOwner()) {
        owner->SetMask(nullptr);
    }
    if (maskLink && !IsUsedAsMask()) {
        maskLink->Release();
    }
    flags &= ~kMaskFlag;
    maskLink = mask;
    if (mask) {
        mask->AddRef();
        unk94 = 0;
        if (GFxSprite_d66070* maskOwner = mask->GetMaskOwner()) {
            maskOwner->SetMask(nullptr);
        }
        mask->SetMaskOwner_d66180(this);
    }
    movieRoot->dirtyFlags |= kMaskDirtyFlag;
}
