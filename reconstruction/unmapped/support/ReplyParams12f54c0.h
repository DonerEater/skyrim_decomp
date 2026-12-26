// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the members follow bnet::CallbackParams and bnet::HttpResponseInfo of the merged unmapped/support/Callback.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the text of the response and its assignment come from the included unmapped/support/TextOrder13c1580.h, which names their source
// ReplyParams12f54c0, ReplyInfo12f54c0, ReplyText12f54c0: GUESS(low) STANDIN; the original names are unknown
// requestId, response, result, info, service, httpStatus, platformCode, first, second, a_other: GUESS(low); named as in Callback.h
// Append, a_text, a_count: GUESS(low)
// bnet::ResponseText, Service_12e8b90: GUESS(low); declared in the included header
// RecordText1364860: from unmapped/support/TextOrder13c1580.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "TextOrder13c1580.h"

// guess: the function assigns one bnet::CallbackParams to another. The merged Callback.h gives that template, HttpResponseInfo and
// ResponseText a move constructor only, which leaves them without an assignment, so the classes with one are written here.

// A text of the HTTP reply that can be assigned.
struct ReplyText12f54c0 : public bnet::ResponseText
{
    // Presumably adds a_count characters at the end. The merged NullCheckedLogForwarders.h declares it as Forward_128baf0, a C function;
    // the exception data of 0x12f54c0 guards the calls, so it is a member that may throw here.
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x128baf0

    // Replaces the characters with those of a_other, which ends up empty.
    // noexcept: the exception data of 0x12f54c0, which contains this, marks it as a function that cannot throw.
    ReplyText12f54c0& operator=(ReplyText12f54c0&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
        return *this;
    }
};
static_assert(sizeof(ReplyText12f54c0) == 0x210, "ReplyText12f54c0 size");

// What is known about the HTTP reply behind a result.
struct ReplyInfo12f54c0
{
    std::int32_t     httpStatus;    // 000
    std::int32_t     platformCode;  // 004
    ReplyText12f54c0 first;         // 008
    ReplyText12f54c0 second;        // 218
};
static_assert(offsetof(ReplyInfo12f54c0, second) == 0x218, "ReplyInfo12f54c0::second offset");
static_assert(sizeof(ReplyInfo12f54c0) == 0x428, "ReplyInfo12f54c0 size");

// A reply with a text of up to 499 characters in place and what is known about the HTTP reply.
struct ReplyParams12f54c0
{
    // noexcept: the exception data of 0x12f54c0 marks it as a function that cannot throw.
    ReplyParams12f54c0& operator=(ReplyParams12f54c0&& a_other) noexcept;  // compared: 0x12f54c0

    std::uint64_t            requestId;  // 000
    RecordText1364860<0x1F4> response;   // 008
    std::uint64_t            result;     // 220
    ReplyInfo12f54c0         info;       // 228
    Service_12e8b90*         service;    // 650
};
static_assert(offsetof(ReplyParams12f54c0, response) == 0x08, "ReplyParams12f54c0::response offset");
static_assert(offsetof(ReplyParams12f54c0, result) == 0x220, "ReplyParams12f54c0::result offset");
static_assert(offsetof(ReplyParams12f54c0, info) == 0x228, "ReplyParams12f54c0::info offset");
static_assert(offsetof(ReplyParams12f54c0, service) == 0x650, "ReplyParams12f54c0::service offset");
static_assert(sizeof(ReplyParams12f54c0) == 0x658, "ReplyParams12f54c0 size");
