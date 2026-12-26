// Source exposure: mixed (community declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f1110 MenuTopicManager_5f1110::Function5f1110
// Adapted bodies: none.
#include "MenuTopicManager_5f1110.h"

// With an actor speaker and a topic, start the topic, move the current node to the first usable one, then refresh.
void MenuTopicManager_5f1110::Function5f1110(void* a_topic)
{
    Ref_5f1110* speaker = nullptr;
    {
        BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_5f1110>> ref(unk68);
        if (ref) {
            speaker = ref->AsSpeaker();
        }
    }
    if (speaker && a_topic) {
        Helper_5f1560(a_topic, nullptr, true);
        if (!unk18 || !unk18->item) {
            unk18 = unk20;
            if (unkb7 && unk18) {
                unk18 = unk18->next;
            }
            while (IsSkippedTopic_5f1110(unk18)) {
                unk18 = unk18->next;
            }
        }
        Helper_5efb90(!(speaker->unkf8->Helper_6f6fa0() > 0.5f), nullptr);
        Helper_5f04b0();
    }
}
