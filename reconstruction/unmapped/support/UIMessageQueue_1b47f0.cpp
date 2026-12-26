// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layouts and names follow the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1b47f0 UIMessageQueue::AddMessage
// CI hash: 0x1b47f0 ?AddMessage@UIMessageQueue@@QEAAXAEBVBSFixedString@@W4UI_MESSAGE_TYPE@@PEAVIUIMessageData@@@Z
// Adapted bodies: none
// message: GUESS(low)
#include "UIMessageQueue_1b47f0.h"

// Queues a message for a menu. It takes a message from the pool; once the pool is used up it allocates one, which it
// deletes again if the queue is full.
void UIMessageQueue::AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data)
{
    if (poolUsed < kPoolSize) {
        messagePool[poolUsed].Set(a_menuName, a_type, a_data, true);
        messages.Push(&messagePool[poolUsed]);
        ++poolUsed;
    } else {
        UIMessage* message = new UIMessage();
        message->Set(a_menuName, a_type, a_data, false);
        if (!messages.Push(message)) {
            delete message;
        }
    }
}
