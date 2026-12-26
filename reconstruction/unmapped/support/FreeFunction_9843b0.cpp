// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSpinLock, BSSpinLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9843b0 Function9843b0
#include "FreeFunction_9843b0.h"

// Refreshes and sorts the waiting texts; when the show step reports false, asks the HUD to clear its line if a speaker was set before or is set now.
void Function9843b0(SubtitleState_9843b0* a_state)
{
    BSSpinLockGuard guard(a_state->lock);
    if (a_state->texts.count != 0) {
        const SpeakerHandle_9843b0 previousSpeaker = a_state->speaker;
        RefreshTexts_9847c0(a_state);
        TextArray_9843b0& entries = a_state->texts;
        if (entries.count > 1) {
            SortTexts_984aa0(&entries, a_state, 0, entries.count - 1);
        }
        if (!ShowNext_984530(a_state)) {
            MessageQueue_9843b0* const queue = g_messageQueue_21a05c0;
            if (queue != nullptr && (previousSpeaker.IsSet() || a_state->speaker.IsSet())) {
                HudNames_9843b0* const names = g_hudNames_21a05c8;
                queue->AddMessage_1b47f0(&names->hudName, 0, CreateMessage_98dab0(kClearText_9843b0, nullptr));
            }
        }
    }
}
