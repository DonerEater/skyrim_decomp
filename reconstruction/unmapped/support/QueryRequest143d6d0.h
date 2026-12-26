// Source exposure: mixed (the pinned image listing; the headers QueryRequest1424430.h, UrlPath1353f50.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the constructors follow QueryRequest14242a0 in unmapped/support/QueryRequest14242a0.cpp and the use of the number text follows unmapped/support/FreeFunction_143fc80.cpp, both of pull request 4687 at bab1302e4c (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakePath143d6d0 and both constructors follow MakePath14242a0 and QueryRequest14242a0 of pull request 4687 at bab1302e4c (same contributor, CC0-1.0), with the number text of Function143fc80 of the same pull request
// QueryRequest143d6d0, a_id, a_callback: GUESS(low) STANDIN; the original class name is not known
// FirstId143d6d0, SecondId143d850, value: GUESS(low) STANDIN; two kinds of numbers, named after the constructor that takes each
// NumberText139deb0, MakePath143d6d0, path, kMethod19: GUESS(low); what the method stands for is unknown
// g_path1b17478, g_format1af4438, g_name1afa860, g_name1b179b0: GUESS(low); texts of the image, declared only
// QueryUrl1424430, InlineText1424430, AddParameter, SetFormatted, Get, PrepareRequest13d4000, kPriority0, WebRequest, RequestCallback, Reply143d090: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../bssystem/WebRequest_1353b50.h"
#include "QueryRequest1424430.h"
#include "UrlPath1353f50.h"

extern const char g_path1b17478[];    // external: 0x1b17478, the path of the request
extern const char g_format1af4438[];  // external: 0x1af4438, the format of a 64-bit number
extern const char g_name1afa860[];    // external: 0x1afa860, the name of a parameter
extern const char g_name1b179b0[];    // external: 0x1b179b0, the name of a parameter

// A short text that is made from a number here.
using NumberText139deb0 = InlineText1424430<0x20>;
static_assert(sizeof(NumberText139deb0) == 0x40, "NumberText139deb0 size");

// Two kinds of numbers that a request can be made from. That they are types of their own is a guess: two constructors of
// one class take a single number, and each gives its parameter another name.
struct FirstId143d6d0
{
    std::uint64_t value;  // 00
};

struct SecondId143d850
{
    std::uint64_t value;  // 00
};

// Returns the path with a_id as its only parameter.
inline QueryUrl1424430 MakePath143d6d0(FirstId143d6d0 a_id)
{
    QueryUrl1424430 path(g_path1b17478);
    path.AddParameter(g_name1afa860, NumberText139deb0().SetFormatted(g_format1af4438, a_id.value).Get());
    return path;
}

// Returns the path with a_id as its only parameter.
inline QueryUrl1424430 MakePath143d6d0(SecondId143d850 a_id)
{
    QueryUrl1424430 path(g_path1b17478);
    path.AddParameter(g_name1b179b0, NumberText139deb0().SetFormatted(g_format1af4438, a_id.value).Get());
    return path;
}

// The method that the request passes on.
constexpr std::uint32_t kMethod19 = 19;

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply143d090>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply143d090>&&, bool, bool);  // callee at 0x143d090

// A web request that carries everything in its path. Both constructors store the function table at 0x1b17928.
class QueryRequest143d6d0 : public WebRequest<Reply143d090>
{
public:
    // Each puts the number into the path under a name of its own and sets the headers.
    QueryRequest143d6d0(FirstId143d6d0 a_id, RequestCallback<Reply143d090>&& a_callback);   // compared: 0x143d6d0
    QueryRequest143d6d0(SecondId143d850 a_id, RequestCallback<Reply143d090>&& a_callback);  // compared: 0x143d850
    ~QueryRequest143d6d0() override;
};
static_assert(sizeof(QueryRequest143d6d0) == 0x23040, "QueryRequest143d6d0 size");
