// Source exposure: mixed (IdTextPair_97f40.h and BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function603d10, Request603d10, String603d10, Text603d10, Text603d10::Set10d710, Format647570, g_format20b4ce8, key, value, data, unk08, result, a_request, a_text, a_length, a_key, a_value, a_format, a_result: GUESS(low) STANDIN; original names are unknown
// IdText_97f40: labelled in IdTextPair_97f40.h
// BSPlatform::TextPairKey: labelled in bscore/BSUserContent_584ba0.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSUserContent_584ba0.h"
#include "IdTextPair_97f40.h"

using BSPlatform::TextPairKey;

struct Request603d10
{
    TextPairKey    key;    // 00
    IdText_97f40 value;  // 28
};
static_assert(offsetof(Request603d10, value) == 0x28, "Request603d10::value offset");

// A pooled string.
struct String603d10
{
    String603d10() : data(nullptr) {}
    ~String603d10();  // callee at 0xeb1100

    const char* data;  // 00
};

// An owning string.
struct Text603d10
{
    bool Set10d710(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;   // 00
    std::uint64_t unk08;  // 08
};

extern void* g_format20b4ce8;  // data at 0x20b4ce8

void Format647570(TextPairKey a_key, IdText_97f40 a_value, void* a_format, String603d10& a_result);  // callee at 0x647570

void Function603d10(const Request603d10& a_request, Text603d10& a_text);  // compared: 0x603d10
