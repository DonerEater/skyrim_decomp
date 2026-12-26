// Source exposure: mixed (community declarations; sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ec830 DialogueItem::Function5ec830
// CI hash: 0x5ec830 ?Function5ec830@DialogueItem@@QEAAXPEAVDialogueResponse@@@Z
// Adapted bodies: none
#include "DialogueItem_5ec830.h"

// Makes the list node that holds a response the current one; a response that is not in the list changes nothing.
void DialogueItem::Function5ec830(DialogueResponse* a_response)
{
    for (BSSimpleList<DialogueResponse*>* node = &responses; node && !IsListEnd(node); node = node->m_pkNext) {
        if (a_response == node->m_item) {
            currentResponse = node;
            return;
        }
    }
}
