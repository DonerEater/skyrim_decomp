// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: written from the pinned image listing; the shape of both functions follows MakeQueryPath13540a0 in unmapped/support/QueryRequest13540a0.h of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function143fc80, Function1440bf0, a_input, path, number: GUESS(low); the original names and owner are unknown
// Input143fc80, Input1440bf0, unk00, unk08, unk68, unkC8, unkD0: GUESS(low) STANDIN; what the two functions read of their input
// QueryUrl143fc80, AddParameter, a_name, a_value: GUESS(low) STANDIN; the merged UrlText_13e5980 with one more member; the merged Obj13e5fe0 knows 0x13e5fe0 only on an owner without members
// NumberText139deb0, SetFormatted, a_format, Text139deb0: GUESS(low) STANDIN; the merged Obj139deb0 knows 0x139deb0 only on an owner without members
// TimeText1355310, NoParts: GUESS(low) STANDIN; the merged instance of FixedText1259ff0 with the constructor at 0x1355310, and the tag it uses
// HasText143fc80, a_text, kNoLimit143fc80: GUESS(low)
// g_path1b17be8, g_path1b17ef0, g_format1b58908, g_format1b17ee8, g_name1afa860, g_name1afa870, g_name1afa898, g_name1b010f0, g_name1b01c68: GUESS(low); texts of the image, declared only
// UrlText_13e5980, InlineText, InlineText130c6e0, FixedText1259ff0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../buffers/FixedText1259ff0.h"
#include "../buffers/InlineText130c6e0.h"
#include "ServiceRequest.h"
#include "UrlText_13e5980.h"

extern const char g_path1b17be8[];    // external: 0x1b17be8, the path of a request
extern const char g_path1b17ef0[];    // external: 0x1b17ef0, the path of a request
extern const char g_format1b58908[];  // external: 0x1b58908, the format of a 32-bit number
extern const char g_format1b17ee8[];  // external: 0x1b17ee8, the format of a 64-bit number
extern const char g_name1afa860[];    // external: 0x1afa860, the name of a parameter
extern const char g_name1afa870[];    // external: 0x1afa870, the name of a parameter
extern const char g_name1afa898[];    // external: 0x1afa898, the name of a parameter
extern const char g_name1b010f0[];    // external: 0x1b010f0, the name of a parameter
extern const char g_name1b01c68[];    // external: 0x1b01c68, the name of a parameter

// The address of a request, to which named values can be added.
class QueryUrl143fc80 : public UrlText_13e5980
{
public:
    using UrlText_13e5980::UrlText_13e5980;

    // Presumably adds one named value to the query; it does nothing when a_value is null.
    void AddParameter(const char* a_name, const char* a_value);  // callee at 0x13e5fe0
};
static_assert(sizeof(QueryUrl143fc80) == 0xFC8, "QueryUrl143fc80 size");

struct Text139deb0;

// A short text with room for 31 characters in place, made from a number here.
class NumberText139deb0 : public InlineText130c6e0<0x1F, Text139deb0>
{
public:
    // Replaces the text with formatted text and returns this object.
    NumberText139deb0& SetFormatted(const char* a_format, ...);  // callee at 0x139deb0
};
static_assert(sizeof(NumberText139deb0) == 0x40, "NumberText139deb0 size");

struct NoParts;

// A text of up to 31 characters without a heap block.
using TimeText1355310 = FixedText1259ff0<0x1F, NoParts>;
static_assert(sizeof(TimeText1355310) == 0x30, "TimeText1355310 size");

// What the request of Function143fc80 asks for. Only the start of the last text is known; its room is a guess.
struct Input143fc80
{
    std::uint32_t          unk00;  // 00; a number that is used in place of unk08 when it is not zero
    InlineText<char, 0x40> unk08;  // 08
    InlineText<char, 0x40> unk68;  // 68
    std::uint64_t          unkC8;  // C8
    InlineText<char, 0x40> unkD0;  // D0
};
static_assert(offsetof(Input143fc80, unk08) == 0x08, "Input143fc80::unk08 offset");
static_assert(offsetof(Input143fc80, unk68) == 0x68, "Input143fc80::unk68 offset");
static_assert(offsetof(Input143fc80, unkC8) == 0xC8, "Input143fc80::unkC8 offset");
static_assert(offsetof(Input143fc80, unkD0) == 0xD0, "Input143fc80::unkD0 offset");

// What the request of Function1440bf0 asks for: the same without the last text.
struct Input1440bf0
{
    std::uint32_t          unk00;  // 00; a number that is used in place of unk08 when it is not zero
    InlineText<char, 0x40> unk08;  // 08
    InlineText<char, 0x40> unk68;  // 68
    std::uint64_t          unkC8;  // C8
};
static_assert(offsetof(Input1440bf0, unk08) == 0x08, "Input1440bf0::unk08 offset");
static_assert(offsetof(Input1440bf0, unk68) == 0x68, "Input1440bf0::unk68 offset");
static_assert(offsetof(Input1440bf0, unkC8) == 0xC8, "Input1440bf0::unkC8 offset");

constexpr std::size_t kNoLimit143fc80 = static_cast<std::size_t>(-1);

// True when a_text is neither null nor empty.
inline bool HasText143fc80(const char* a_text)
{
    return strnlen_s(a_text, kNoLimit143fc80) != 0;
}

QueryUrl143fc80 Function143fc80(const Input143fc80& a_input);
QueryUrl143fc80 Function1440bf0(const Input1440bf0& a_input);
