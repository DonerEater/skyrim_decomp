// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; the public Fallout 4 sibling, named by the origin check of the included header only).
// Code origin: original reconstruction from the pinned image listing; the members use the merged bnet::Optional, InlineString and Buffer126dff0; Text126dff0 is new.
// SPDX-License-Identifier: CC0-1.0
// TextQuery1299ec0, Text126dff0, buffer, text, unk000, unk128, unk198, unk1E0: GUESS(low) STANDIN
// bnet::Optional, InlineString, Buffer126dff0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "InlineString.h"
#include "Optional.h"

// Text whose block is given back by a function of its own.
struct Text126dff0
{
    Buffer126dff0 buffer;      // 00
    char          text[0x48];  // 20
};
static_assert(sizeof(Text126dff0) == 0x68, "Text126dff0 size");

// Three texts and a number, each of which may be missing.
struct TextQuery1299ec0
{
    ~TextQuery1299ec0();  // compared: 0x1299ec0

    bnet::Optional<InlineString<0x100>> unk000;  // 000
    bnet::Optional<Text126dff0>         unk128;  // 128
    bnet::Optional<InlineString<0x20>>  unk198;  // 198
    bnet::Optional<std::int32_t>        unk1E0;  // 1E0
};
static_assert(offsetof(TextQuery1299ec0, unk128) == 0x128, "TextQuery1299ec0::unk128 offset");
static_assert(offsetof(TextQuery1299ec0, unk198) == 0x198, "TextQuery1299ec0::unk198 offset");
static_assert(offsetof(TextQuery1299ec0, unk1E0) == 0x1E0, "TextQuery1299ec0::unk1E0 offset");
