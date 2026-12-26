// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors; the executable's run-time type information for the name of the list class).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BundleSearchParams, text: GUESS(low); the members named by their offset are not identified
// SearchParams, bnet::Optional, FixedList, InlineString, Buffer126ded0, Buffer1281c30, Buffer1281dd0: declared and labelled in the included headers
#pragma once

#include "Buffer126ded0.h"
#include "Buffer1281c30.h"
#include "Buffer1281dd0.h"
#include "SearchParams.h"

// What a search for bundles can ask for. guess: the text is what the user typed, as in ContentSearchParams.
struct BundleSearchParams : public SearchParams
{
    // noexcept: the callers' exception data shows that it cannot throw; guess: the original constructor was left to the compiler.
    BundleSearchParams() noexcept;  // callee at 0x13356d0, not reconstructed here
    ~BundleSearchParams();  // compared: 0x1336f00

    FixedList<Buffer1281c30, std::uint64_t, 0x4>  unk358;  // 358
    bnet::Optional<InlineString<0x40>>            unk398;  // 398
    bnet::Optional<InlineString<0x28>>            text;    // 400
    FixedList<Buffer126ded0, std::uint64_t, 0x30> unk450;  // 450
    FixedList<Buffer1281dd0, std::uint64_t, 0x4>  unk5F0;  // 5F0
    bnet::Optional<bool>                          unk630;  // 630
};
static_assert(offsetof(BundleSearchParams, unk630) == 0x630, "BundleSearchParams::unk630 offset");
