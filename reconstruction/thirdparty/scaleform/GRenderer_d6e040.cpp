// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GList::push_back and GListNode::Remove, which follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GList.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd6e040 GRenderer::AddEventHandler
// 0xd6e870 GRenderer::RemoveEventHandler
// Adapted bodies: GList::push_back and GListNode::Remove from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GList.h:289 and 14 (MIT).
#include "GRenderer_d6e040.h"

// Appends the handler to the list of this renderer and notes the renderer in it. Returns false, and changes nothing, when the
// handler already has a link of a list.
bool GRenderer::AddEventHandler(GRendererEventHandler* a_handler)
{
    if (a_handler->next || a_handler->prev) {
        return false;
    }
    handlers.push_back(a_handler);
    a_handler->renderer = this;
    return true;
}

// Takes the handler out of its list, if both links are set, and clears the links and the renderer noted in it.
void GRenderer::RemoveEventHandler(GRendererEventHandler* a_handler)
{
    if (a_handler->next && a_handler->prev) {
        a_handler->Remove();
    }
    a_handler->prev = nullptr;
    a_handler->next = nullptr;
    a_handler->renderer = nullptr;
}
