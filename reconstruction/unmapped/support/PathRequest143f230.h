// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included OptionalValue_132f420.h, which states its own sources).
// Code origin: the shape of both functions follows Function143fc80 in unmapped/support/FreeFunction_143fc80.cpp of pull request 4687 at bab1302e4c (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: both MakePath functions follow Function143fc80 of pull request 4687 at bab1302e4c (same contributor, CC0-1.0)
// PathRequest143f230, PathRequest1443cb0, MakePath, a_input, path: GUESS(low) STANDIN; two request classes, of which only this function is declared
// Input143f230, Input1443cb0, unk00, unk10, unk78, unk88, unkF0: GUESS(low) STANDIN; what the two functions read of their input
// g_path1b17a38, g_path1b187a0, g_format1b58508, g_name1b179c0, g_name1b17b80, g_name1afa870, g_name1afa898, g_name1b0fb60, g_name1b18738, g_string1836cb8, g_string1836cb0: GUESS(low); texts of the image, declared only
// QueryUrl1424430, AddParameter, InlineText1424430, SetFormatted, Get, OptionalValue, value, engaged, NumberText139deb0, g_format1af4438, g_name1afa860, g_name1b179b0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "OptionalValue_132f420.h"
#include "QueryRequest1424430.h"
#include "QueryRequest143d6d0.h"

extern const char g_path1b17a38[];    // external: 0x1b17a38, the path of a request
extern const char g_path1b187a0[];    // external: 0x1b187a0, the path of a request
extern const char g_format1b58508[];  // external: 0x1b58508, the format of a 32-bit number
extern const char g_name1b179c0[];    // external: 0x1b179c0, the name of a parameter
extern const char g_name1b17b80[];    // external: 0x1b17b80, the name of a parameter
extern const char g_name1afa870[];    // external: 0x1afa870, the name of a parameter
extern const char g_name1afa898[];    // external: 0x1afa898, the name of a parameter
extern const char g_name1b0fb60[];    // external: 0x1b0fb60, the name of a parameter
extern const char g_name1b18738[];    // external: 0x1b18738, the name of a parameter
extern const char g_string1836cb8[];  // external: 0x1836cb8, the value of a set flag
extern const char g_string1836cb0[];  // external: 0x1836cb0, the value of a cleared flag

// What the first request asks for. Every part may be missing.
struct Input143f230
{
    OptionalValue<std::uint64_t>           unk00;  // 00; only used when unk10 is missing
    OptionalValue<InlineText1424430<0x40>> unk10;  // 10
    OptionalValue<std::uint32_t>           unk78;  // 78
};
static_assert(offsetof(Input143f230, unk10) == 0x10, "Input143f230::unk10 offset");
static_assert(offsetof(Input143f230, unk78) == 0x78, "Input143f230::unk78 offset");

// What the second request asks for. Every part may be missing.
struct Input1443cb0
{
    // Ends the life of the parts that are there.
    ~Input1443cb0();  // callee at 0x1336cd0

    OptionalValue<std::uint64_t>           unk00;  // 00
    OptionalValue<InlineText1424430<0x40>> unk10;  // 10
    OptionalValue<std::uint64_t>           unk78;  // 78
    OptionalValue<InlineText1424430<0x40>> unk88;  // 88
    OptionalValue<bool>                    unkF0;  // F0
};
static_assert(offsetof(Input1443cb0, unk10) == 0x10, "Input1443cb0::unk10 offset");
static_assert(offsetof(Input1443cb0, unk78) == 0x78, "Input1443cb0::unk78 offset");
static_assert(offsetof(Input1443cb0, unk88) == 0x88, "Input1443cb0::unk88 offset");
static_assert(offsetof(Input1443cb0, unkF0) == 0xF0, "Input1443cb0::unkF0 offset");

// A request whose constructor at 0x143edc0 calls this function on the object that it builds.
class PathRequest143f230
{
public:
    // Returns the address of the request with the parts of a_input as its parameters.
    QueryUrl1424430 MakePath(const Input143f230& a_input);  // compared: 0x143f230
};

// A request whose constructor calls this function on the object that it builds.
class PathRequest1443cb0
{
public:
    // Returns the address of the request with the parts of a_input as its parameters.
    QueryUrl1424430 MakePath(Input1443cb0 a_input);  // compared: 0x1443cb0
};
