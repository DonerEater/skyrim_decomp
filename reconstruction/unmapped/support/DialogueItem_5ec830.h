// Source exposure: mixed (community declarations; sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_30a880.h, labelled there
// IsListEnd: from unmapped/support/Obj5ec010.h, labelled there
// DialogueItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no table or caller names the owner, but the function lies among the dialogue item functions and both members sit where the library puts them. The merged unmapped/support/DialogueItem_5ec490.h does not declare this function.
// DialogueResponse, DialogueItem::responses, DialogueItem::currentResponse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueItem::Function5ec830, DialogueItem::unk00, a_response, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_30a880.h"
#include "unmapped/support/Obj5ec010.h"

class DialogueResponse;

class DialogueItem
{
public:
    void Function5ec830(DialogueResponse* a_response);  // compared: 0x5ec830

    std::uint64_t unk00;                               // 00
    BSSimpleList<DialogueResponse*> responses;         // 08
    BSSimpleList<DialogueResponse*>* currentResponse;  // 18, a node of the list
};
static_assert(offsetof(DialogueItem, responses) == 0x08, "DialogueItem::responses offset");
static_assert(offsetof(DialogueItem, currentResponse) == 0x18, "DialogueItem::currentResponse offset");
