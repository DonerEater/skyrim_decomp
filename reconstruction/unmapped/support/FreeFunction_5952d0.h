// Source exposure: mixed (the pinned image listing and its RTTI; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5952d0, Function5953f0, Function595510, a_unused, a_request: GUESS(low) STANDIN; three requests that differ in the numbers, and the third sets one field more
// Request5952d0, ContentQuery5952d0, QueryItem5952d0: GUESS(low) STANDIN; what the caller asks for, the question it becomes, and the unknown element of the question's array
// BSBethesdaPlatform5952d0, BSTSingletonSDM5952d0, BSTSDMTraits5952d0, BSTSingletonSDMOpStaticBuffer5952d0: GUESS(low) STANDIN; the image's type names give BSPlatform::BSBethesdaPlatform with the base BSTSingletonSDM at 0x08, itself made of the other two; the merged views (BSBethesdaPlatform_1253b60.h, Obj1255cd0.h) leave the base out, and with it the form of a pointer to a member
// BSBethesdaPlatform5952d0::Add, BSBethesdaPlatform5952d0::enabled, a_query, a_callback: GUESS(low); the names Obj1255cd0.h gives the same function and field
// BNETRequester5952d0, BNETRequester5952d0::Send, g_bnetRequester5952d0, AddFunction5952d0, a_kind, a_tag, a_function: GUESS(low) STANDIN; the merged BNETRequester (BNETRequester_5f8e60.h) does not declare this function, and keeps the pointer at 0x32049c0 as a static member of its own class
// g_int1acdecc, g_uint20d4fe0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk14, unk18, unk20, unk28, unk38, unk48, query, requested: GUESS(low)
// BSStringT_5f8e60, BSTArray_ce0cb0: from BSUserContent.h and bscore/BSTArray_ce0cb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "BSUserContent.h"

struct QueryItem5952d0;

template <>
BSTArray_ce0cb0<QueryItem5952d0>::~BSTArray_ce0cb0();  // callee at 0x144690

extern const std::int32_t  g_int1acdecc;    // data at 0x1acdecc
extern const std::uint32_t g_uint20d4fe0;  // data at 0x20d4fe0

struct Request5952d0
{
    std::uint64_t    unk00;  // 00
    BSStringT_5f8e60 unk08;  // 08
    std::uint32_t    unk18;  // 18
};
static_assert(sizeof(Request5952d0) == 0x20, "request size");

struct ContentQuery5952d0
{
    ContentQuery5952d0() : unk00(1), unk08(g_int1acdecc), unk10(-1), unk14(-1), unk18(-1) {}

    std::uint64_t                    unk00;  // 00
    std::int64_t                     unk08;  // 08
    std::int32_t                     unk10;  // 10
    std::int32_t                     unk14;  // 14
    std::int32_t                     unk18;  // 18
    std::uint64_t                    unk20;  // 20
    BSStringT_5f8e60                 unk28;  // 28
    BSStringT_5f8e60                 unk38;  // 38
    BSTArray_ce0cb0<QueryItem5952d0> unk48;  // 48
};
static_assert(offsetof(ContentQuery5952d0, unk28) == 0x28, "unk28 offset");
static_assert(sizeof(ContentQuery5952d0) == 0x60, "query size");

struct BSTSDMTraits5952d0
{
};

struct BSTSingletonSDMOpStaticBuffer5952d0
{
};

// Makes the platform object the only one of its class. It has no data, but its two parts take the byte at 0x08.
struct BSTSingletonSDM5952d0 : BSTSDMTraits5952d0, BSTSingletonSDMOpStaticBuffer5952d0
{
};

// The game's connection to the online service.
class BSBethesdaPlatform5952d0 : public BSTSingletonSDM5952d0
{
public:
    virtual ~BSBethesdaPlatform5952d0();  // 00

    // Asks for content and returns the number of the request.
    std::size_t Add(const ContentQuery5952d0* a_query, std::function<void()> a_callback);  // callee at 0x1255cd0

    bool enabled;  // 09
};
static_assert(offsetof(BSBethesdaPlatform5952d0, enabled) == 0x09, "enabled offset");

using AddFunction5952d0 = std::size_t (BSBethesdaPlatform5952d0::*)(const ContentQuery5952d0* a_query, std::function<void()> a_callback);

class BNETRequester5952d0
{
public:
    // guess: calls the platform's function with the query, and keeps the tag until the answer comes.
    std::size_t Send(std::uint32_t a_kind, std::uint32_t a_tag, const ContentQuery5952d0& a_query, AddFunction5952d0 a_function);  // callee at 0x5f4d20
};

extern BNETRequester5952d0* g_bnetRequester5952d0;  // data at 0x32049c0

void Function5952d0(void* a_unused, Request5952d0 a_request);
void Function5953f0(void* a_unused, Request5952d0 a_request);
void Function595510(void* a_unused, Request5952d0 a_request);
