// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers QueryRequest13560f0.h, UrlText_13e5980.h and OptionalValue_132f420.h, which state their own sources).
// Code origin: the shape of the function follows PathRequest143f230 in unmapped/support/PathRequest143f230.h and .cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AddIds143bd60, after PathRequest143f230::MakePath of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0)
// Value143bd60, ValueIds143bd60, unk00, unk10: GUESS(low) STANDIN; what the function reads of its input
// AddIds143bd60, a_url, a_ids, AppendRest143bb80, a_value: GUESS(low)
// NumberText139deb0, SetFormatted, a_format: GUESS(low) STANDIN; the merged Obj139deb0 knows 0x139deb0 only on an owner without members
// g_format1b09fc0, g_name1b17038, g_name1b17048: GUESS(low); texts of the image, declared only
// OptionalValue, value, engaged, UrlText_13e5980, Append143bd60, EmptyText139e8f0, TextOf13560f0, AddParameter13e5fe0: from unmapped/support/OptionalValue_132f420.h, UrlText_13e5980.h, EmptyText139e8f0.h and QueryRequest13560f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "EmptyText139e8f0.h"
#include "OptionalValue_132f420.h"
#include "QueryRequest13560f0.h"
#include "UrlText_13e5980.h"

extern const char g_format1b09fc0[];  // external: 0x1b09fc0, the format of a 64-bit number
extern const char g_name1b17038[];    // external: 0x1b17038, the name of a parameter
extern const char g_name1b17048[];    // external: 0x1b17048, the name of a parameter

// The two numbers that such an input starts with. Each may be missing.
struct ValueIds143bd60
{
    OptionalValue<std::int64_t> unk00;  // 00
    OptionalValue<std::int64_t> unk10;  // 10
};
static_assert(offsetof(ValueIds143bd60, unk10) == 0x10, "ValueIds143bd60::unk10 offset");

// What 0x143bd60 adds to a path. The parts after the two numbers are not declared here.
struct Value143bd60 : ValueIds143bd60
{
};

// A short text that is made from a number here.
struct NumberText139deb0 : EmptyText139e8f0<0x20>
{
    // Starts empty.
    NumberText139deb0() {}

    // Presumably replaces the text with formatted text; it returns this object.
    NumberText139deb0& SetFormatted(const char* a_format, ...);  // callee at 0x139deb0
};
static_assert(sizeof(NumberText139deb0) == 0x40, "NumberText139deb0 size");

// Adds the two numbers of a_ids to a_url as text. A missing number is left out.
inline void AddIds143bd60(UrlText_13e5980* a_url, const ValueIds143bd60* a_ids)
{
    if (a_ids->unk00.engaged) {
        AddParameter13e5fe0(a_url, g_name1b17038, TextOf13560f0(NumberText139deb0().SetFormatted(g_format1b09fc0, a_ids->unk00.value)));
    }
    if (a_ids->unk10.engaged) {
        AddParameter13e5fe0(a_url, g_name1b17048, TextOf13560f0(NumberText139deb0().SetFormatted(g_format1b09fc0, a_ids->unk10.value)));
    }
}

// Presumably adds the parts of a_value that come after the two numbers.
void AppendRest143bb80(UrlText_13e5980* a_url, const Value143bd60* a_value);  // callee at 0x143bb80
