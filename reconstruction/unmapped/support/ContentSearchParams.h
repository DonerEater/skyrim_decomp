// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors; the executable's run-time type information for the name of the list class).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ContentSearchParams, text: GUESS(low); the members named by their offset are not identified
// SearchParams, bnet::Optional, FixedList, InlineString, Buffer126ded0, Buffer1281c30, Buffer1281dd0, Buffer1281e30: declared and labelled in the included headers
#pragma once

#include "Buffer126ded0.h"
#include "Buffer1281c30.h"
#include "Buffer1281dd0.h"
#include "Buffer1281e30.h"
#include "SearchParams.h"

// What a search for content can ask for. guess: only the text, which a caller fills with what the user typed, tells its purpose.
struct ContentSearchParams : public SearchParams
{
    // noexcept: the callers' exception data shows that it cannot throw; guess: the original constructor was left to the compiler.
    ContentSearchParams() noexcept;  // compared: 0x1281300
    ~ContentSearchParams();  // compared: 0x1282420

    bnet::Optional<bool>                          unk358;  // 358
    FixedList<Buffer1281c30, std::uint64_t, 0x4>  unk360;  // 360
    FixedList<Buffer1281e30, std::uint64_t, 0x4>  unk3A0;  // 3A0
    bnet::Optional<InlineString<0x40>>            unk3E0;  // 3E0
    bnet::Optional<InlineString<0x28>>            text;    // 448
    FixedList<Buffer126ded0, std::uint64_t, 0x30> unk498;  // 498
    FixedList<Buffer1281dd0, std::uint64_t, 0x4>  unk638;  // 638
    bnet::Optional<bool>                          unk678;  // 678
};
static_assert(offsetof(ContentSearchParams, unk678) == 0x678, "ContentSearchParams::unk678 offset");
