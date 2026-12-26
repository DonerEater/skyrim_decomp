// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the renderer and list stand-ins follow thirdparty/scaleform/GRenderer_d6e040 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT), and GListNode::Remove follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GList.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd6e8b0 GRendererEventHandler::Functiond6e8b0
// Adapted bodies: GListNode::Remove from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GList.h:14 (MIT); the unlinking follows GRenderer::RemoveEventHandler in thirdparty/scaleform/GRenderer_d6e040 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
#include "GRendererEventHandler_d6e8b0.h"

// Leaves the renderer: the renderer itself takes the handler out of its list. Without a renderer the handler unlinks itself, if
// both links are set, and clears the links and the renderer pointer.
void GRendererEventHandler::Functiond6e8b0()
{
    if (renderer) {
        renderer->RemoveEventHandler(this);
    } else {
        if (next && prev) {
            Remove();
        }
        prev = nullptr;
        next = nullptr;
        renderer = nullptr;
    }
}
