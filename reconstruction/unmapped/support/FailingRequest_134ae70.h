// Source exposure: mixed (the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CheckedCopyFunction, FixedMessage, Append_128baf0, AppendInline, unk00, length, text, TextView, data, size, DecodeUnicodeEscape_1349ca0, ResolveEscape, UnescapeText, ServiceReply, GetText_13e07b0, unk00C, unk010, ResponseError, code, unk04, message, detail, FailingRequest, SetError, GetErrorText, SetResponseText, response: GUESS(low) STANDIN; partial views, original names unknown
// Response134ae70, unk000, unk078, unk080, error, CheckedCopy_134b1e0: GUESS(low) STANDIN; only what the function writes is declared
// InlineText, RequestBody, unk00008, unk003B8, unk01378, body: GUESS(low) STANDIN; the parts of a request as the merged ServiceRequest.h declares them
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14257ce00.cpp:333 resembles FixedMessage::FixedMessage (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// The type of memcpy_s. Each program part that calls it has its own copy.
using CheckedCopyFunction = int (*)(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);

// Text with room for 0x200 characters, always terminated.
class FixedMessage
{
public:
    // Starts empty.
    FixedMessage() :
        length(0)
    {
        text[0] = 0;
    }

    // Starts as a copy of the other text.
    // noexcept: the target's exception data has a terminate state covering this call
    FixedMessage(const FixedMessage& a_other) noexcept :
        length(0)
    {
        text[0] = 0;
        Append_128baf0(a_other.text, a_other.length);
    }

    // Takes the other text over and leaves it empty.
    FixedMessage& operator=(FixedMessage&& a_other)
    {
        length = 0;
        text[0] = 0;
        Append_128baf0(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
        return *this;
    }

    void Append_128baf0(const char* a_text, std::size_t a_count);

    // Adds as many of a_count characters as there is room for. Copy is the caller's copy of memcpy_s.
    template <CheckedCopyFunction Copy>
    void AppendInline(const char* a_text, std::size_t a_count)
    {
        const std::size_t count = std::min(sizeof(text) - 1 - length, a_count);
        Copy(text + length, count, a_text, count);
        length += count;
        text[length] = 0;
    }

    std::uint64_t unk00;        // 000
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(offsetof(FixedMessage, text) == 0x10, "FixedMessage text offset");
static_assert(sizeof(FixedMessage) == 0x210, "FixedMessage size");

// Characters that belong to someone else.
struct TextView
{
    const char* data;  // 00
    std::size_t size;  // 08
};

// Adds the character that a backslash, a u and four hexadecimal digits stand for, and returns how many characters it read.
std::size_t DecodeUnicodeEscape_1349ca0(const char* a_text, std::size_t a_size, FixedMessage& a_out);

// Returns the character that a backslash and a_letter stand for, or a space when the pair is unknown.
inline char ResolveEscape(char a_letter)
{
    char result = ' ';
    switch (a_letter) {
    case 0x22:  // the double quote
        result = 0x22;
        break;
    case 0x5C:  // the backslash
        result = 0x5C;
        break;
    case 0x2F:  // the slash
        result = 0x2F;
        break;
    case 'n':
        result = 0x0A;  // the line feed
        break;
    case 'r':
        result = 0x0D;  // the carriage return
        break;
    case 't':
        result = 0x09;  // the tab
        break;
    }
    return result;
}

// Resolves the backslash escapes of a JSON string.
template <CheckedCopyFunction Copy>
FixedMessage UnescapeText(const TextView& a_source)
{
    FixedMessage result;
    const char*  end = a_source.data + a_source.size;
    bool         escaped = false;
    for (const char* it = a_source.data; it != end; ++it) {
        const char character = *it;
        char       plain;
        if (escaped) {
            if (character == 'u') {
                // The escape starts one character back, and the loop steps over its last one.
                it += DecodeUnicodeEscape_1349ca0(it - 1, 6, result) - 2;
                escaped = false;
                continue;
            }
            escaped = false;
            plain = ResolveEscape(character);
        } else if (character == 0x5C) {
            escaped = true;
            continue;
        } else {
            plain = character;
        }
        result.AppendInline<Copy>(&plain, 1);
    }
    return result;
}

// What the service sent back.
class ServiceReply
{
public:
    TextView GetText_13e07b0() const;

    std::uint8_t unk000[0xC];  // 000
    std::int32_t unk00C;       // 00C
    std::int32_t unk010;       // 010
};
static_assert(offsetof(ServiceReply, unk010) == 0x10, "ServiceReply unk010 offset");

// Why a request failed.
struct ResponseError
{
    ResponseError(std::int32_t a_code, std::int32_t a_unk04, const FixedMessage& a_message) :
        code(a_code),
        unk04(a_unk04),
        message(a_message)
    {
    }

    // Takes the other error over.
    // noexcept: the target's exception data has a terminate state covering these calls
    ResponseError& operator=(ResponseError&& a_other) noexcept
    {
        code = a_other.code;
        unk04 = a_other.unk04;
        message = static_cast<FixedMessage&&>(a_other.message);
        detail = static_cast<FixedMessage&&>(a_other.detail);
        return *this;
    }

    std::int32_t code;     // 000
    std::int32_t unk04;    // 004
    FixedMessage message;  // 008
    FixedMessage detail;   // 218
};
static_assert(offsetof(ResponseError, detail) == 0x218, "ResponseError detail offset");

// A request that stores the error it got in its response.
template <class Response, CheckedCopyFunction Copy>
class FailingRequest
{
public:
    virtual ~FailingRequest();                                                             // 00
    virtual void        Unk_01();                                                          // 01
    virtual void        Unk_02();                                                          // 02
    virtual void        Unk_03();                                                          // 03
    virtual void        Unk_04();                                                          // 04
    virtual const char* GetErrorText(std::int32_t a_code, std::int32_t a_unk04) const;     // 05
    virtual void        SetResponseText(const char* a_text);                               // 06

    // Stores the reply's codes and unescaped text in the response, then sets the response's text.
    void SetError(const ServiceReply& a_reply)
    {
        response->error = ResponseError(a_reply.unk00C, a_reply.unk010, UnescapeText<Copy>(a_reply.GetText_13e07b0()));
        SetResponseText(GetErrorText(a_reply.unk00C, a_reply.unk010));
    }

    std::uint8_t                  unk00008[0x3B0];    // 00008
    InlineText<wchar_t, 0x7D0>    unk003B8;           // 003B8
    std::uint8_t                  unk01378[0x20C40];  // 01378
    RequestBody                   body;               // 21FB8
    Response*    response;           // 23028
};

// The response that this request fills in.
struct Response134ae70
{
    std::uint8_t  unk000[0x78];  // 000
    std::int64_t  unk078;        // 078, as in the merged responses of ServiceRequest.h
    std::uint8_t  unk080[0x10];  // 080
    ResponseError error;         // 090
};
static_assert(offsetof(Response134ae70, error) == 0x90, "Response134ae70 error offset");

// The copy of memcpy_s that this request uses.
extern "C" int CheckedCopy_134b1e0(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);
