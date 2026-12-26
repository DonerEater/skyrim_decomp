// Source exposure: mixed (this project's unit for 0x139a3c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x139a190 Owner_139a190::Send
#include "Owner_139a190.h"

#include <atomic>

// Hands the message to the sender, or reports an error when there is none.
bnet::AsyncOperationProxy Owner_139a190::Send(
    std::uint16_t   a_first,
    std::uint16_t   a_second,
    Payload_139a190 a_payload,
    void*           a_callback,
    void*           a_context)
{
    // The sender can be exchanged by another thread.
    const std::shared_ptr<Sender_139a190> current = std::atomic_load(&sender);
    if (!current) {
        return ReportError_13977f0(a_callback, a_context);
    }
    return current->Send_139ab10(a_first, a_second, a_payload, a_callback, a_context);
}
