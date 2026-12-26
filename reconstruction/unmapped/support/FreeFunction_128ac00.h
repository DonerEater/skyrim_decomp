// Source exposure: mixed (the executable's run-time type information; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x12cfb10 (unmapped/support/Obj12cfb10) with another response. The callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::Telemetry::EventResponse, bnet::impl::FixedString: EXE_RTTI; the members are not named there
// Capacity, Flag1, Flag2, FixedString::heap, length, inlineText, EventResponse::text, Function128ac00, EventCallback128ac00, Release_128ae50, a_source: GUESS(low)
// bnet::UniquePtr, bnet::HttpResponseInfo, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: as named in the .cpp file. The origin check reports FixedString::FixedString as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142610000_c_gs.cpp:1233 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142610000_c_gs.cpp:1233 resembles FixedString::FixedString (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_14261c0.h"
#include "MovableCallback.h"
#include "StdAllocator.h"

namespace bnet {

namespace impl {

// Text with room for Capacity characters in place; longer text goes to the heap. It starts empty.
template <std::size_t Capacity, int Flag1, int Flag2, class Allocator>
class FixedString
{
public:
    FixedString() : length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, Allocator> heap;                  // 00
    std::uint64_t                length;                // 18
    char                         inlineText[Capacity];  // 20
};

}  // namespace impl

namespace Telemetry {

// The answer to a sent telemetry event. guess: it is only a text; any capacity from 497 to 504 fits its size.
class EventResponse
{
public:
    impl::FixedString<504, 1, 1, impl::StdAllocator<char>> text;  // 000
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse size");

}  // namespace Telemetry
}  // namespace bnet

using EventCallback128ac00 = bnet::MovableCallback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>;
static_assert(offsetof(EventCallback128ac00, params) == 0x78, "params offset");
static_assert(offsetof(EventCallback128ac00, isFilled) == 0x6D0, "isFilled offset");
static_assert(sizeof(EventCallback128ac00) == 0x6D8, "EventCallback128ac00 size");

// Destroys a callback made below and gives its memory back; returned together with it.
void Release_128ae50(EventCallback128ac00* a_callback);  // callee at 0x128ae50

bnet::UniquePtr<EventCallback128ac00> Function128ac00(const EventCallback128ac00& a_source);  // compared: 0x128ac00
