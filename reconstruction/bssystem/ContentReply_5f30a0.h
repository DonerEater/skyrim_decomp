// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through BSUserContent.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Value5f30a0, Value5f3150, Value5f3370, Value5f3420, Value5f34d0, Value5f3580, Value5f3b80: GUESS(low) STANDIN; what the replies carry is not known, only its copy constructor
// ReplyText, ReplyText::Set, text, length: GUESS(low) STANDIN; the engine string
// ReplyStatus, ContentReply, code, message, kind, unk20, detail, value, unk00: GUESS(low)
#pragma once

#include "../unmapped/support/BSUserContent.h"

#include <cstdint>

// A string that owns its copy of the text.
class ReplyText
{
public:
    ReplyText() : text(nullptr), length(0) {}
    ReplyText(const char* a_text) : text(nullptr), length(0) { Set(a_text, 0); }
    ~ReplyText();

    void Set(const char* a_text, int a_maxLength);  // callee at 0x10d710

    char*         text;    // 00
    std::uint32_t length;  // 08
};

struct ReplyStatus
{
    ReplyStatus(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind) : code(a_code), message(a_message), kind(a_kind) {}
    ~ReplyStatus();  // callee at 0x5f2cb0

    std::uint32_t code;     // 00
    ReplyText     message;  // 08
    std::uint32_t kind;     // 18
    std::uint64_t unk20;    // 20
    ReplyText     detail;   // 28
};

// What a request for user content brings back: how it went, and a copy of the value.
template <class T>
struct ContentReply : public ReplyStatus
{
    ContentReply(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const T& a_value);

    T value;  // 38
};

template <class T>
ContentReply<T>::ContentReply(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const T& a_value) :
    ReplyStatus(a_code, a_message, a_kind),
    value(a_value)
{
}

struct Value5f30a0
{
    Value5f30a0(const Value5f30a0& a_other);  // callee at 0x5ac9f0
    ~Value5f30a0();

    std::uint64_t unk00;  // 00
};

struct Value5f3150
{
    Value5f3150(const Value5f3150& a_other);  // callee at 0x5fbbc0
    ~Value5f3150();

    std::uint64_t unk00;  // 00
};

struct Value5f3370
{
    Value5f3370(const Value5f3370& a_other);  // callee at 0x584ba0
    ~Value5f3370();

    std::uint64_t unk00;  // 00
};

struct Value5f3420
{
    Value5f3420(const Value5f3420& a_other);  // callee at 0x5fbd30
    ~Value5f3420();

    std::uint64_t unk00;  // 00
};

struct Value5f34d0
{
    Value5f34d0(const Value5f34d0& a_other);  // callee at 0x584ba0
    ~Value5f34d0();

    std::uint64_t unk00;  // 00
};

struct Value5f3580
{
    Value5f3580(const Value5f3580& a_other);  // callee at 0x5fbd30
    ~Value5f3580();

    std::uint64_t unk00;  // 00
};

struct Value5f3b80
{
    Value5f3b80(const Value5f3b80& a_other);  // callee at 0x1286690
    ~Value5f3b80();

    std::uint64_t unk00;  // 00
};
