// Source exposure: mixed (this project's unit for 0x139a3c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Payload_139a190, Sender_139a190, Owner_139a190: GUESS(low) STANDIN
// unk00, unk08, Send_139ab10, a_first, a_second, a_payload, a_callback, a_context, ReportError_13977f0, Send, shared_ptr, sender, current, atomic_load: GUESS(low)
// bnet, AsyncOperationProxy: from the included headers, labelled there
#pragma once

#include "PeerLink1284e80.h"

#include <cstdint>
#include <memory>

struct Payload_139a190
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Sends messages. A second view of the owner in WebSocketSender139ab10.h.
struct Sender_139a190
{
    bnet::AsyncOperationProxy Send_139ab10(
        std::uint16_t   a_first,
        std::uint16_t   a_second,
        Payload_139a190 a_payload,
        void*           a_callback,
        void*           a_context);  // callee at 0x139ab10
};

struct Owner_139a190
{
    bnet::AsyncOperationProxy ReportError_13977f0(void* a_callback, void* a_context);  // callee at 0x13977f0

    bnet::AsyncOperationProxy Send(
        std::uint16_t   a_first,
        std::uint16_t   a_second,
        Payload_139a190 a_payload,
        void*           a_callback,
        void*           a_context);  // compared: 0x139a190

    std::uint64_t                   unk00[4];  // 00
    std::shared_ptr<Sender_139a190> sender;    // 20
};
