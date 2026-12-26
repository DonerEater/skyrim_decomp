// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd5df40 GFxSprite::QueueLoadEvent
// CI hash: 0xd5df40 ?QueueLoadEvent@GFxSprite@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxSprite_d5df40.h"

// Runs the first frame and queues the load event; both happen only once.
void GFxSprite::QueueLoadEvent()
{
    if ((unk348 & kLoadEventQueued) == 0) {
        unk348 |= kLoadEventQueued;
        ExecuteFrame(0);
        const GFxEventId event(kLoadEvent);
        QueuedAction*    action = movieRoot->actionQueue.AddAction(kLoadEventPriority);
        // NOTE: original does not test for a missing action, which AddAction returns when there is no memory.
        action->type = QueuedAction::kEvent;
        action->character = this;
        action->script = nullptr;
        action->event = event;
    }
}
