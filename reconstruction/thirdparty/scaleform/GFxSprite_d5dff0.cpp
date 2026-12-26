// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd5dff0 GFxSprite::ExecuteFrame
// CI hash: 0xd5dff0 ?ExecuteFrame@GFxSprite@@QEAAXI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxSprite_d5dff0.h"

// Executes the tags of one frame that has been loaded already.
void GFxSprite::ExecuteFrame(std::uint32_t a_frame)
{
    GPtr<GFxSprite>                self(this);
    GFxTimelineDef::ExecuteTagList tags;
    std::uint32_t                  loadedFrames;
    if (loadState && !loadState->isComplete) {
        loadedFrames = loadState->loadedFrame;
    } else {
        loadedFrames = spriteDef->GetFrameCount();
    }
    if (a_frame < loadedFrames) {
        ExecuteImportTags(a_frame);
        spriteDef->GetMovieTagArray(tags, a_frame);
        for (std::uint32_t i = 0; i < tags.size; ++i) {
            tags.data[i]->Execute2(this, kFramePriority);
        }
    }
}
