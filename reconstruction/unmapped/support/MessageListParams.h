// Source exposure: mixed (the pinned image listing; the merged FixedVector1281c90.h, for the layout and the size of the list).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MessageTexts, begin, end, cap, count, room: GUESS(low) STANDIN; the merged Texts1281c90 of FixedVector1281c90.h has the body of its destructor in the header, and no constructor
// MessageListParams, texts, unk80, unk90: GUESS(low)
// bnet::Optional: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Optional.h"

// A list of texts with room for one inside.
struct MessageTexts
{
    MessageTexts() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}
    ~MessageTexts();  // callee at 0x1281c90

    void*         begin;      // 00
    void*         end;        // 08
    void*         cap;        // 10
    std::size_t   count;      // 18
    std::uint64_t room[0xC];  // 20
};
static_assert(sizeof(MessageTexts) == 0x80, "MessageTexts size");

// What a request for the messages of the day can ask for.
struct MessageListParams
{
    MessageTexts                  texts;  // 00
    bnet::Optional<std::uint64_t> unk80;  // 80
    bnet::Optional<std::uint64_t> unk90;  // 90
};
static_assert(sizeof(MessageListParams) == 0xA0, "MessageListParams size");
