// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0x5f18b0 Function5f18b0
// Adapted bodies: none.
#include "MenuTopicManager_5f18b0.h"

// Offers each entry's topic to the manager. Topics of kind 2 are offered only until one of them is
// accepted; the manager then remembers that one was started. Always asks the caller to continue.
VisitResult_5f18b0 Function5f18b0(const EntryArray_5f18b0& a_entries, const Context_5f18b0& a_context)
{
    for (const EntryPtr_5f18b0& entry : a_entries) {
        if (!entry) {
            continue;
        }
        Topic_5f18b0* const topic = entry->topic;
        if (!topic || (topic->kind == 2 && g_manager_31df408->started)) {
            continue;
        }
        if (g_manager_31df408->Function5f1560(topic, a_context.speaker, false) && topic->kind == 2) {
            g_manager_31df408->started = true;
        }
    }
    return VisitResult_5f18b0::kContinue;
}
