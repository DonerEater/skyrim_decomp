// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SearchParams, language, platforms: GUESS(low); the members named by their offset are not identified
// bnet::Optional, OptionalText, FixedList, InlineString, Buffer126dff0, Buffer1281d70: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "Buffer1281d70.h"
#include "FixedList.h"
#include "Optional.h"
#include "InlineString.h"

// What every search for mods, bundles and collections can ask for.
struct SearchParams
{
    SearchParams() {}
    ~SearchParams();  // compared: 0x1281fb0

    bnet::Optional<int>                        unk000;         // 000
    bnet::Optional<int>                        unk008;         // 008
    bnet::Optional<std::uint64_t>              unk010;         // 010
    bnet::Optional<std::uint64_t>              unk020;         // 020
    bnet::Optional<std::uint64_t>              unk030;         // 030
    bnet::Optional<bnet::OptionalText>         language;       // 040
    bool                                       unk158 = true;  // 158
    bnet::Optional<InlineString<0x40>>         unk160;         // 160
    bnet::Optional<std::uint64_t[0x1B]>        unk1C8;         // 1C8
    bnet::Optional<bool>                       unk2A8;         // 2A8
    FixedList<Buffer126dff0, std::uint64_t, 9> platforms;      // 2B0
    FixedList<Buffer1281d70, std::uint64_t, 4> unk318;         // 318
};
static_assert(offsetof(SearchParams, unk2A8) == 0x2A8, "SearchParams::unk2A8 offset");
static_assert(sizeof(SearchParams) == 0x358, "SearchParams size");
