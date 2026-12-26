// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through the included BSUserContent.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_5f49c0 (0x5f49c0), itself after unmapped/support/FreeFunction_5f3ee0; the request that is made comes from the pinned image listing.
// Function5f59a0, Function5f5c40, Fn5f72e0, Fn5fa8a0, Function12568c0, Answer5fa8a0, ContentCallback5fa8a0, a_unused, a_answer: GUESS(low)
// Fn5f6f50, Fn5f7140, Fn5fa810: GUESS(low); the first two are named as in the merged unmapped/support/FreeFunction_5f49c0.h, the last after the merged unmapped/support/Obj5fa810.h, where its parameters were not known
// Self5f49c0, State1598ef0, flag11F, unk08, Fn1598ef0: from unmapped/support/FreeFunction_5f49c0.h, labelled there
// Platform31e0138, g_platform31e0138: GUESS(low) STANDIN; declared again because the merged unmapped/support/FreeFunction_6003c0.h lacks this request function
// Platform31e0138::Function1257860, ContentListCallback: GUESS(low); the merged unmapped/support/Obj1257860.h has the function on a class of its own, with a callback whose parameters were not known
// kNotAvailable, kNotStarted, kNoRequest, unk00, a_requester, a_kind, a_name, a_code, a_requests, a_key, a_callback, a_result, a_requestId, a_content, requestId: GUESS(low)
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSStringT_5f8e60: from unmapped/support/BSUserContent.h; BSTArray: from bscore/BSTArray.h; both labelled there
// ContentKey5f59a0, unk18, a_text, a_other: GUESS(low) STANDIN; declared again because the merged unmapped/support/TextTarget_125ac30.h lacks the copy constructor and the assignment, and the merged unmapped/support/Owner125ad10.h the one from a text; other merged views of the same 0x28 bytes, without all of these members, are in Content125ac80.h and std/Lambda22f0981d_5ae5a0.h
// Function12568c0 and Fn5fa8a0 stand as members of other classes in the merged unmapped/support/Obj12568c0.h and unmapped/support/Obj5fa8a0.h, where the key and the parameters of the callback were not known
// Adapted bodies: Function5f59a0 from Function5f49c0 of the merged unmapped/support/FreeFunction_5f49c0.cpp; Function5f5c40 follows Function5f59a0
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSUserContent.h"
#include "FreeFunction_5f49c0.h"

// A value that is made from a text and names some content. The two strings are where the merged Owner125ad10.h has members
// with the destructor of BSStringT.
class ContentKey5f59a0
{
public:
    ContentKey5f59a0();                                 // callee at 0x125ac80
    explicit ContentKey5f59a0(const char* a_text);      // callee at 0x125ac30
    ContentKey5f59a0(const ContentKey5f59a0& a_other);  // callee at 0x584b00
    ~ContentKey5f59a0();                                // callee at 0x125ad10

    ContentKey5f59a0& operator=(const ContentKey5f59a0& a_other);  // callee at 0x58ef50

    std::uint64_t    unk00;  // 00
    BSStringT_5f8e60 unk08;  // 08
    BSStringT_5f8e60 unk18;  // 18
};
static_assert(offsetof(ContentKey5f59a0, unk18) == 0x18, "ContentKey5f59a0::unk18 offset");
static_assert(sizeof(ContentKey5f59a0) == 0x28, "ContentKey5f59a0 size");

// Receives the answer to a request for user content.
using ContentListCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)>;

// Receives the answer to another request about content; what the answer is, is not known.
struct Answer5fa8a0;
using ContentCallback5fa8a0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const Answer5fa8a0&)>;

// The online services.
class Platform31e0138
{
public:
    // Asks for the content that a_key stands for and hands it to the callback.
    std::uint64_t Function1257860(ContentKey5f59a0 a_key, ContentListCallback a_callback);  // callee at 0x1257860

    // Makes another request about the content that a_key stands for.
    std::uint64_t Function12568c0(ContentKey5f59a0 a_key, ContentCallback5fa8a0 a_callback);  // callee at 0x12568c0
};

extern Platform31e0138* g_platform31e0138;  // data at 0x31e0138

// The merged header declares the first two of these with the name as a plain number; here it is known to be a text.
void Fn5f6f50(Self5f49c0* a_requester, std::uint32_t a_kind, const char* a_name, std::uint32_t a_code);  // callee at 0x5f6f50
void Fn5f7140(void* a_requests, std::uint32_t a_kind, const char* a_name, std::uint64_t a_requestId);    // callee at 0x5f7140
void Fn5fa810(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_content);  // body at 0x5fa810

void Fn5f72e0(void* a_requests, std::uint32_t a_kind, const char* a_unused, std::uint64_t a_requestId, const char* a_name);  // callee at 0x5f72e0
void Fn5fa8a0(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const Answer5fa8a0& a_answer);                    // body at 0x5fa8a0

// The codes that are reported when there is no request; what they mean is a guess.
constexpr std::uint32_t kNotAvailable = 0x30;
constexpr std::uint32_t kNotStarted = 2;

// Stands for a request that was not made.
constexpr std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);

// Asks the online services for the content named a_name; returns the number of the request, or kNoRequest.
std::uint64_t Function5f59a0(Self5f49c0* a_requester, std::uint32_t a_kind, const char* a_name);  // compared: 0x5f59a0

// Makes the other request about the content named a_name; returns the number of the request, or kNoRequest.
std::uint64_t Function5f5c40(Self5f49c0* a_requester, std::uint32_t a_kind, const char* a_name);  // compared: 0x5f5c40
