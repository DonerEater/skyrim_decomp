// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: follows the constructors of JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request135b3f0, Input135b3f0, unk00, unk08, unk10, unk18, a_source, a_input, a_callback: GUESS(low) STANDIN; a web request, named by address
// MakePath135b3f0, path: GUESS(low)
// g_path1af52f0, g_part1af5308: GUESS(low); texts of the image, declared only
// UrlPath13e5980, text, Get, AddPart, AddParameter, PrepareRequest13d4000, SetHeader13d40c0, SetSource13d48b0, kMethod10, kPriority0, g_name1af40f8, Holder1305930, WebRequest, RequestCallback, Reply135b200, OptionalFlag13540a0, flag, hasFlag, g_string1836cb0, g_string1836cb8: from unmapped/support/UrlPath13e5980.h, QueryRequest13540a0.h, WebRequest_1353b50.h and ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "QueryRequest13540a0.h"
#include "UrlPath13e5980.h"

extern const char g_path1af52f0[];  // external: 0x1af52f0, the start of a path
extern const char g_part1af5308[];  // external: 0x1af5308, the end of a path

// What the request asks for.
struct Input135b3f0
{
    const char*         unk00;  // 00; the middle part of the path
    OptionalFlag13540a0 unk08;  // 08; sent in the query when it is there
    std::uint64_t       unk10;  // 10; not read here
    bool                unk18;  // 18; tells whether one more header is set
};
static_assert(offsetof(Input135b3f0, unk08) == 0x08, "Input135b3f0::unk08 offset");
static_assert(offsetof(Input135b3f0, unk18) == 0x18, "Input135b3f0::unk18 offset");

// A web request without a body whose path has a middle part and up to one parameter.
class Request135b3f0 : public WebRequest<Reply135b200>
{
public:
    Request135b3f0(std::shared_ptr<Holder1305930> a_source, const Input135b3f0& a_input, RequestCallback<Reply135b200>&& a_callback);  // compared: 0x135b3f0
    ~Request135b3f0() override;
};
static_assert(sizeof(Request135b3f0) == 0x23040, "Request135b3f0 size");
