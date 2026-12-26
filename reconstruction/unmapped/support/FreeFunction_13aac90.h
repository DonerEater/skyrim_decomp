// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13aac90, Text13aac90, Payload13aac90, Message13aac90, Sender13aac90, Endpoint13aac90, Send, key, flag, context, payload, tail, code, detail, first, second, unk00, length, text, endpoint, channel: GUESS(low); the payload fields are those that its move at 0x12eea70 handles one by one
#pragma once

#include <cstddef>
#include <cstdint>

struct Text13aac90
{
    std::uint64_t unk00;        // 00
    std::uint64_t length;       // 08
    char          text[0x200];  // 10
};
static_assert(sizeof(Text13aac90) == 0x210, "Text13aac90 size");

struct Payload13aac90
{
    // noexcept: the exception data of the image marks this function as one that cannot throw.
    Payload13aac90(Payload13aac90&& a_other) noexcept;  // callee at 0x12eea70

    std::uint32_t code;    // 000
    std::uint32_t detail;  // 004
    Text13aac90   first;   // 008
    Text13aac90   second;  // 218
};
static_assert(sizeof(Payload13aac90) == 0x428, "Payload13aac90 size");

struct Message13aac90
{
    std::uint64_t  key;      // 000
    bool           flag;     // 008
    void*          context;  // 010
    Payload13aac90 payload;  // 018
    std::uint64_t  tail;     // 440
};
static_assert(sizeof(Message13aac90) == 0x448, "Message13aac90 size");

struct Endpoint13aac90
{
    void Send(Message13aac90 a_message, std::uint32_t a_channel);  // callee at 0x13ab5b0
};

struct Sender13aac90
{
    void*            unk00;     // 00
    Endpoint13aac90* endpoint;  // 08
    std::uint32_t    channel;   // 10
};

void Function13aac90(const Sender13aac90* a_sender, Message13aac90&& a_message);  // compared: 0x13aac90
