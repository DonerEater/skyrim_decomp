// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through SpriteDefinition_d5e1a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd5e1a0 GFxSprite::RunFrameOnce
// CI hash: 0xd5e1a0 ?RunFrameOnce@GFxSprite@@QEAAXI@Z
// Adapted bodies: none
#include "GFxSprite_d5e1a0.h"

// Runs the actions of a frame that has not run yet.
void GFxSprite::RunFrameOnce(std::uint32_t a_frame)
{
    if (!framesDone[a_frame]) {
        AddRef();
        FrameActions actions{ nullptr, 0 };
        if (definition->GetFrameActions(&actions, a_frame) && actions.size) {
            for (std::uint32_t i = 0; i < actions.size; i++) {
                actions.items[i]->Execute(this);
            }
            framesDone[a_frame] = true;
        }
        Release();
    }
}
