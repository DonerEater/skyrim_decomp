// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13aac90 Function13aac90
// Adapted bodies: none
#include "FreeFunction_13aac90.h"

// Sends the message over the channel of the sender.
void Function13aac90(const Sender13aac90* a_sender, Message13aac90&& a_message)
{
    a_sender->endpoint->Send(static_cast<Message13aac90&&>(a_message), a_sender->channel);
}
