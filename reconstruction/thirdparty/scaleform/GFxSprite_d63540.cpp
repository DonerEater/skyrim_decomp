// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through SpriteDefinition_d5e1a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd63540 GFxSprite::RestoreFrames
// CI hash: 0xd63540 ?RestoreFrames@GFxSprite@@QEAAXPEAXII@Z
// Adapted bodies: none
#include "GFxSprite_d63540.h"

// Lets the actions of a run of frames restore the target.
void GFxSprite::RestoreFrames(void* a_target, std::uint32_t a_first, std::uint32_t a_last)
{
    GPtr<GFxSprite> guard(this);
    for (std::uint32_t frame = a_first; frame <= a_last; frame++) {
        FrameActions actions;
        definition->GetFrame(&actions, frame);
        for (std::uint32_t i = 0; i < actions.size; i++) {
            actions.items[i]->Restore(a_target, frame);
        }
    }
}
