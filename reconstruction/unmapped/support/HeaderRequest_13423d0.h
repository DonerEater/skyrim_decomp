// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction written from the pinned image listing; the stand-ins follow unmapped/support/HeaderOwner_13d3060.h of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// HeaderRequest, unk0000, headers, RequestHeaderList, Add, first, last, end, count, inlineItems, RequestHeader, name, value, a_name, a_value, a_header: GUESS(low) STANDIN; the original owner is unknown
// AddHeader: GUESS(low); the merged ServiceRequest.h declares 0x1349860 under this name with constant references, but both texts are moved out of
// RequestHeaderName, RequestHeaderValue, heap, length, inlineText, a_text, a_other: GUESS(low) STANDIN; the layouts of HeaderName and HeaderValue in ServiceRequest.h
// HeapBlock: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <utility>

#include "ServiceRequest.h"

// The name of a header: wide text with room for 47 characters and the terminator in place.
class RequestHeaderName
{
public:
    // Presumably starts as a copy of a_text.
    RequestHeaderName(const wchar_t* a_text);  // callee at 0x12dc0e0
    // Takes the text over from a_other.
    // noexcept: the exception data of the image marks 0x1349f30 as a function that cannot throw.
    RequestHeaderName(RequestHeaderName&& a_other) noexcept;  // callee at 0x1349f30

    HeapBlock<wchar_t> heap;              // 00
    std::size_t        length;            // 18
    wchar_t            inlineText[0x30];  // 20
};
static_assert(offsetof(RequestHeaderName, length) == 0x18, "RequestHeaderName::length");
static_assert(offsetof(RequestHeaderName, inlineText) == 0x20, "RequestHeaderName::inlineText");
static_assert(sizeof(RequestHeaderName) == 0x80, "RequestHeaderName size");

// The value of a header: wide text with room for 4047 characters and the terminator in place.
class RequestHeaderValue
{
public:
    // Presumably starts as a copy of a_text.
    RequestHeaderValue(const wchar_t* a_text);  // callee at 0x13426e0
    // Takes the text over from a_other.
    // noexcept: the exception data of the image marks 0x1349fe0 as a function that cannot throw.
    RequestHeaderValue(RequestHeaderValue&& a_other) noexcept;  // callee at 0x1349fe0

    HeapBlock<wchar_t> heap;               // 00
    std::size_t        length;             // 18
    wchar_t            inlineText[0xFD0];  // 20
};
static_assert(offsetof(RequestHeaderValue, length) == 0x18, "RequestHeaderValue::length");
static_assert(offsetof(RequestHeaderValue, inlineText) == 0x20, "RequestHeaderValue::inlineText");
static_assert(sizeof(RequestHeaderValue) == 0x1FC0, "RequestHeaderValue size");

// One header: its name and its value.
struct RequestHeader
{
    // Makes the name first, then reads a_value and makes the value from it.
    RequestHeader(const wchar_t* a_name, const wchar_t* const& a_value) :
        name(a_name),
        value(a_value)
    {
    }

    // Takes over two texts that were made before.
    RequestHeader(RequestHeaderName&& a_name, RequestHeaderValue&& a_value) :
        name(std::move(a_name)),
        value(std::move(a_value))
    {
    }

    RequestHeaderName  name;   // 0000
    RequestHeaderValue value;  // 0080
};
static_assert(offsetof(RequestHeader, value) == 0x80, "RequestHeader::value");
static_assert(sizeof(RequestHeader) == 0x2040, "RequestHeader size");

// A growing list of headers: the first 16 are kept in place, more go to a heap block.
class RequestHeaderList
{
public:
    // Presumably appends a_header.
    void Add(RequestHeader&& a_header);  // callee at 0x12ea460

    RequestHeader* first;  // 00
    RequestHeader* last;   // 08
    RequestHeader* end;    // 10
    std::size_t    count;  // 18
    std::aligned_storage_t<sizeof(RequestHeader), alignof(RequestHeader)> inlineItems[0x10];  // 20
};
static_assert(offsetof(RequestHeaderList, inlineItems) == 0x20, "the append function counts the items kept in place from here");

// guess: a web request. Only its list of headers is known here.
class HeaderRequest
{
public:
    // Adds one header made from two texts. a_value is read after the name is made.
    void AddHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // compared: 0x13423d0
    // Adds one header and takes its two texts over.
    void AddHeader(RequestHeaderName&& a_name, RequestHeaderValue&& a_value);  // compared: 0x1349860

    std::uint8_t      unk0000[0x1378];  // 0000
    RequestHeaderList headers;          // 1378
};
static_assert(offsetof(HeaderRequest, headers) == 0x1378, "HeaderRequest::headers");
