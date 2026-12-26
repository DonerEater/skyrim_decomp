// Source exposure: mixed (type names in the pinned image, through FixedString_1349f30.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text and its move assignment come from the included merged FixedString_1349f30.h
// SPDX-License-Identifier: CC0-1.0
// ReplyResult145f980, Response145f980: GUESS(low) STANDIN; the original names are unknown
// SetResponse, unk00, unk08, unk10, text, unk000, response, unk108, isReady, a_response: GUESS(low)
// Text145f980, String, a_other: GUESS(low) STANDIN; that the text is a class derived from the library's string is a guess from the equal layout and the equal move
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "FixedString_1349f30.h"

// Text with room for 80 characters in place, the terminator included. guess: a class derived from the library's string, whose
// assignment passes the text on.
class Text145f980 : public bnet::impl::FixedString<0x50, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<0x50, 1, 1, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty.
    Text145f980& operator=(Text145f980&& a_other)
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(Text145f980) == 0x70, "Text145f980 size");

// Three numbers and a text.
struct Response145f980
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
    Text145f980   text;   // 18
};
static_assert(offsetof(Response145f980, unk08) == 0x08, "Response145f980::unk08 offset");
static_assert(offsetof(Response145f980, unk10) == 0x10, "Response145f980::unk10 offset");
static_assert(offsetof(Response145f980, text) == 0x18, "Response145f980::text offset");
static_assert(sizeof(Response145f980) == 0x88, "Response145f980 size");

// Where a response is kept once it has arrived. guess: other steps read it when isReady is set.
class ReplyResult145f980
{
public:
    void SetResponse(Response145f980&& a_response);  // compared: 0x145f980

    std::uint8_t    unk000[0x80];   // 000
    Response145f980 response;       // 080
    std::uint8_t    unk108[0x230];  // 108
    bool            isReady;        // 338
};
static_assert(offsetof(ReplyResult145f980, response) == 0x80, "ReplyResult145f980::response offset");
static_assert(offsetof(ReplyResult145f980, isReady) == 0x338, "ReplyResult145f980::isReady offset");
